"""Audit the simulated commits, original parent, indexes, source files and checkpoint tags."""
import datetime as dt
import json
import pathlib
import re
import subprocess
import sys
from urllib.parse import unquote

ROOT = pathlib.Path(__file__).resolve().parents[1]
ORIGINAL = "4cf02738a73efe63fa286734c155ced506df3926"
IST = dt.timezone(dt.timedelta(hours=5, minutes=30))


def git(*args):
    return subprocess.check_output(["git", "-C", str(ROOT), *args], encoding="utf-8").rstrip("\n")


def require(condition, message):
    if not condition:
        raise SystemExit(message)


def schedule():
    day = dt.date(2026, 7, 13)
    for index in range(1, 97):
        while day.weekday() >= 5:
            day += dt.timedelta(days=1)
        minute = (index * 137 + 43) % 601
        yield dt.datetime.combine(day, dt.time(10 + minute // 60, minute % 60, tzinfo=IST))
        day += dt.timedelta(days=1)


def ids(day):
    return [day*2-1, day*2] if day <= 50 else [day+50]


def subject(day):
    questions = ids(day)
    label = "Questions" if len(questions) == 2 else "Question"
    return f"Day {day:02}: Complete {label} " + " and ".join(map(str, questions))


def main():
    ref = sys.argv[1] if len(sys.argv) > 1 else "HEAD"
    commits = git("rev-list", "--reverse", f"{ORIGINAL}..{ref}").splitlines()
    require(len(commits) == 96, "Expected exactly 96 new commits")
    author = git("show", "-s", "--format=%an%x00%ae", ORIGINAL)
    cases = json.loads((ROOT / "tests/cases.json").read_bytes())
    require([q["id"] for q in cases] == list(range(1,147)), "Fixture IDs differ")
    all_paths = []
    parent = ORIGINAL
    for day, (commit, when) in enumerate(zip(commits, schedule()), 1):
        parents, msg, authored, committed, an, ae, cn, ce = git(
            "show", "-s", "--format=%P%x00%s%x00%aI%x00%cI%x00%an%x00%ae%x00%cn%x00%ce", commit
        ).split("\0")
        require(parents == parent and msg == subject(day), f"Day {day} ancestry or message differs")
        require(authored == committed == when.isoformat(timespec="seconds"), f"Day {day} timestamp differs")
        require(an+"\0"+ae == cn+"\0"+ce == author, f"Day {day} identity differs")
        required = {f"Day{day:02}/Question_{q}.c" for q in ids(day)}
        require(required == {q["path"] for q in cases if q["day"] == day}, f"Day {day} mapping differs")
        all_paths.extend(required)
        changes = set(git("diff", "--name-only", parent, commit).splitlines())
        allowed = set(required)
        if day == 1:
            allowed.update(["README.md",".gitignore",".gitattributes"])
            require("simulat" in git("show", f"{commit}:README.md").lower(), "Initial disclosure missing")
        if day == 96:
            allowed.update(["README.md","VERIFICATION.md","tests/verify.py","tests/audit_history.py","tests/cases.json"])
        require(changes == allowed, f"Day {day} file set differs: {changes ^ allowed}")
        if day % 10 == 0:
            tag = f"checkpoint-day{day:02}"
            require(git("rev-parse", tag+"^{commit}") == commit, f"Wrong {tag}")
        parent = commit
    folders = {p.name for p in ROOT.iterdir() if p.is_dir() and p.name.lower().startswith("day")}
    require(folders == {f"Day{d:02}" for d in range(1,97)}, "Local day directories differ")
    sources = set(all_paths)
    require({p.relative_to(ROOT).as_posix() for p in ROOT.rglob("*.c")} == sources, "Local C tree differs")
    tree = set(git("ls-tree","-r","--name-only",ref).splitlines())
    require({p for p in tree if p.endswith(".c")} == sources, "Committed C tree differs")
    require(not any(p.lower().endswith((".exe",".o",".obj",".pyc")) for p in tree), "Tracked build output")
    readme = git("show", f"{ref}:README.md")
    links = [unquote(link) for link in re.findall(r"\[[^\]]+\]\(([^)]+)\)", readme)
             if not link.startswith(("https://", "#"))]
    require(set(p for p in links if p.endswith(".c")) == sources, "README source index differs")
    for link in links:
        require(link in tree and (ROOT / link).is_file(), f"Missing README link {link}")
    require(not git("status","--porcelain"), "Working tree is dirty")
    print("PASS: 96 single-parent weekday commits, both IST timestamps, author identity, messages,")
    print("      daily file sets, nine checkpoint tags, 146 mapped programs and README links.")


if __name__ == "__main__":
    main()
