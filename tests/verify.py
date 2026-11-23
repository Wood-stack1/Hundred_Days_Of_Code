"""Compile each standalone C11 exercise and check its console and file output."""
import argparse
import concurrent.futures
import json
import os
import pathlib
import subprocess
import tempfile

ROOT = pathlib.Path(__file__).resolve().parents[1]


def output_text(data):
    text = data.decode("utf-8").replace("\r\n", "\n")
    return text.removesuffix("\n")


def check_case(exe, case, directory):
    directory.mkdir()
    for name, content in case.get("files", {}).items():
        (directory / name).write_bytes(content.encode())
    try:
        result = subprocess.run([str(exe)], cwd=directory,
                                input=case["input"].encode(), capture_output=True, timeout=5)
        output = output_text(result.stdout)
        mismatch = {}
        if output != case["output"]:
            mismatch["stdout"] = {"expected": case["output"], "actual": output}
        if result.returncode != case.get("exit", 0):
            mismatch["exit"] = result.returncode
        for name, expected in case.get("outputs", {}).items():
            path = directory / name
            actual = path.read_bytes().decode().replace("\r\n", "\n") if path.is_file() else None
            if actual != expected:
                mismatch[name] = {"expected": expected, "actual": actual}
        return {"passed": not mismatch, **mismatch}
    except (OSError, UnicodeError, subprocess.TimeoutExpired) as error:
        return {"passed": False, "error": str(error)}


def check_program(question, temporary):
    directory = temporary / str(question["id"])
    directory.mkdir()
    exe = directory / ("answer.exe" if os.name == "nt" else "answer")
    args = ["gcc", "-std=c11", "-Wall", "-Wextra", "-pedantic", str(ROOT / question["path"]),
            "-o", str(exe), "-lm"]
    compile_result = subprocess.run(args, capture_output=True, text=True, timeout=45)
    compiled = compile_result.returncode == 0 and not compile_result.stderr.strip()
    result = {"id": question["id"], "day": question["day"], "compiled": compiled,
              "diagnostics": compile_result.stderr, "samples": [], "additional": []}
    if compiled:
        for group in ("samples", "additional"):
            for idx, case in enumerate(question[group], start=1):
                result[group].append(check_case(exe, case, directory / f"{group}-{idx}"))
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--through", type=int, default=96, choices=range(1, 97), metavar="DAY")
    parser.add_argument("--report", type=pathlib.Path, help="optional per-case JSON report")
    args = parser.parse_args()
    questions = json.loads((ROOT / "tests" / "cases.json").read_bytes())
    questions = [q for q in questions if q["day"] <= args.through]
    expected_count = 2 * min(50, args.through) + max(0, args.through - 50)
    if [q["id"] for q in questions] != list(range(1, expected_count + 1)):
        raise SystemExit("Missing or out-of-order test records")
    with tempfile.TemporaryDirectory() as temporary:
        with concurrent.futures.ThreadPoolExecutor(max_workers=4) as workers:
            results = list(workers.map(lambda q: check_program(q, pathlib.Path(temporary)),
                                       questions))
    clean = True
    for group in ("samples", "additional"):
        passed = sum(c["passed"] for r in results for c in r[group])
        total = sum(len(q[group]) for q in questions)
        attempted = sum(len(r[group]) for r in results)
        print(f"{group}: {passed} passed, {attempted-passed} failed, {total-attempted} untested")
        clean = clean and passed == total
    compiled = sum(r["compiled"] for r in results)
    print(f"warning-free builds: {compiled}/{len(results)}")
    for r in results:
        if not r["compiled"]:
            print(f"Q{r['id']} compile: {r['diagnostics']}")
        for group in ("samples", "additional"):
            for i,c in enumerate(r[group], 1):
                if not c["passed"]:
                    print(f"Q{r['id']} {group} {i}: {c}")
    if args.report:
        args.report.write_text(json.dumps(results, indent=2) + "\n", encoding="utf-8")
    return 0 if clean and compiled == len(results) else 1


if __name__ == "__main__":
    raise SystemExit(main())
