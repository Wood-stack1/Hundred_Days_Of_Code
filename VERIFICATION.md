# Verification through Day 96

On December 1, 2026, the Windows 11 x64 run compiled 146 of 146 programs with MSYS2 UCRT64 GCC 16.2.0 using C11, -Wall, -Wextra and -pedantic. All builds had empty diagnostics. The harness ran each executable in a fresh directory and checked requested file contents as well as console output.

| Check | Passed | Failed | Untested |
| --- | ---: | ---: | ---: |
| Independent builds | 146 | 0 | 0 |
| Published sample entries, including descriptive fixtures | 248 | 11 | 0 |
| Additional edge, boundary and pattern checks | 179 | 0 | 0 |

All published entries were attempted. Q142 has no concrete published records. Q126 gives a placeholder for the contents of an existing file, so its positive test instantiates a known file and checks the actual bytes printed. The fixtures retain both the published notation and translated console inputs where examples describe files or records. For Q127, the output is a file, so the check compares file contents. The runner normalizes CRLF to LF and ignores one final console newline. Leading spaces, punctuation, internal newlines, remaining trailing whitespace and file contents are compared.

The active web page loads script2.js and questions2.json. The first 146 flattened IDs are consecutive. The sample fixtures were extracted from source revision 3dd9a87323f5a8de608b1bbe2137c8a804db871c. The SHA-256 of questions2.json is 3e35de06e8e4844fc06c363288dff77d44a3d617c9f3bd1895de1463d992c58d. [Pinned question bank](https://github.com/maitysoumik/basic-coding-with-c/blob/3dd9a87323f5a8de608b1bbe2137c8a804db871c/questions2.json) · [Pinned day mapping](https://github.com/maitysoumik/basic-coding-with-c/blob/3dd9a87323f5a8de608b1bbe2137c8a804db871c/script2.js)

## Published sample differences

A failed comparison remains a failure in the totals. The other 136 programs passed every published sample and every additional check. In this table, ⏎ marks a line break.

| Question / sample | Published output | Observed output | Explanation |
| --- | --- | --- | --- |
| Q4 / 1 | Area=153.94, Circumference=43.96 | Area=153.94, Circumference=43.98 | With radius 7, 2πr rounds to 43.98. The published area agrees with π. |
| Q9 / 2 | Simple Interest=1050, Compound Interest=1125.76 | Simple Interest=1050, Compound Interest=1125.22 | Annual compounding gives 5000 × (1.07³ − 1), which rounds to 1125.22. |
| Q44 / 1 | Approximate sum: 3.3 | Approximate sum: 2.6 | The first three specified terms total 1 + 3/4 + 5/6, which rounds to 2.6. |
| Q45 / 1 | Approximate sum: 1.56 | Approximate sum: 1.78 | 2/3 + 4/7 + 6/11 rounds to 1.78. |
| Q45 / 2 | Approximate sum: 2.22 | Approximate sum: 2.84 | Adding 8/15 and 10/19 to the first three terms gives 2.84 after rounding. |
| Q50 / 2 | Note: Spaces indicate indentation. | ***** ⏎  **** ⏎   *** ⏎    ** ⏎     * | The second expectation is an indentation note for the same fixed pattern as sample 1. |
| Q52 / 1 | Pattern with stars spaced irregularly as shown. | * ⏎  ⏎ * ⏎ * ⏎ * ⏎  ⏎ * ⏎ * ⏎ * ⏎ * ⏎ * ⏎  ⏎ * ⏎ * ⏎ * ⏎  ⏎ * | The published output describes the pattern in prose. The program prints the star groups drawn in the prompt. |
| Q54 / 1 | Pattern with layers of stars as shown. |    * ⏎   *** ⏎  ***** ⏎ ******* ⏎  ***** ⏎   *** ⏎    * | The supplied output describes the diamond in prose. The program renders the seven-row figure. |
| Q120 / 1 | I Am Trying To Build Logic | I Am Trying To Build Logic. | The statement calls this sentence case, while the examples capitalize words. This solution follows word capitalization and retains punctuation. The first sample alone removes its final period. |
| Q123 / 1 | Characters: 31 ⏎ Words: 5 ⏎ Lines: 2 | Characters: 33 ⏎ Words: 6 ⏎ Lines: 2 | Counting the supplied two lines gives 33 characters including the newline, six words and two logical lines. |
| Q142 / 1 | Tabular list of all 5 students with their details | (empty, exit 1) | The input describes five records without supplying values. The expected output describes a table. The literal sample failed to parse. A separate concrete five-record fixture passed. |

## Ten-day checkpoints

Counts are cumulative and come from the full verification run on the committed source. Each tenth daily commit has a lightweight checkpoint tag.

| Through day | Builds | Published samples passed / attempted | Additional passed / attempted |
| ---: | ---: | ---: | ---: |
| 10 | 20 | 46/48 | 26/26 |
| 20 | 40 | 91/93 | 53/53 |
| 30 | 60 | 116/124 | 75/75 |
| 40 | 80 | 141/149 | 99/99 |
| 50 | 100 | 165/173 | 121/121 |
| 60 | 110 | 196/204 | 135/135 |
| 70 | 120 | 223/232 | 147/147 |
| 80 | 130 | 233/243 | 160/160 |
| 90 | 140 | 243/253 | 172/172 |
| 96 | 146 | 248/259 | 179/179 |

## Reproduce the run

From the project root with Python 3.9+ and GCC on PATH, run the commands below. For Windows, the recorded full run used MSYS2 UCRT64 GCC 16.2.0 and Python 3.14.10. The repository has no Python package dependencies. The JSON report records every comparison by question and case number, along with diagnostics or the observed output of a mismatch.

~~~powershell
python -X utf8 tests/verify.py --report verification-local.json
python -X utf8 tests/audit_history.py
~~~

An earlier full build with TDM-GCC 10.3.0 also compiled all 146 files. Windows security blocked execution of its Q3, Q24 and Q146 binaries. The final UCRT64 build and run above exercised all three. Windows security settings stayed enabled.
