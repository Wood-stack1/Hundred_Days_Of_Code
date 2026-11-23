# Hundred_Days_Of_Code

## 100 Days of Code in C

This collection covers **Days 01–96** of the UPES C programming challenge. Each of the 146 programs builds independently. The first 50 days have two questions each. Days 51–96 have one each. The question IDs follow the order used by the live website. [Challenge website](https://maitysoumik.github.io/basic-coding-with-c/) · [Source question bank](https://github.com/maitysoumik/basic-coding-with-c/blob/3dd9a87323f5a8de608b1bbe2137c8a804db871c/questions2.json)

The prompts and sample cases are attributed to the upstream challenge maintained at maitysoumik/basic-coding-with-c. Each source file includes a paraphrase and question reference. Codex generated the C solutions, tests, documentation and simulated history with AI assistance.

## Compile and run

From the repository root in PowerShell, compile the question you want and pipe its input to the executable.

~~~powershell
gcc -std=c11 -Wall -Wextra -pedantic Day01/Question_1.c -o answer.exe -lm
"3 4" | .\answer.exe
~~~

This prints `Sum = 7`. The same command works for other questions after replacing the source path. On Linux or macOS, choose `-o answer` and run `./answer`. The math library is linked for the exercises that need it.

## Testing

All **146/146** programs compiled without warnings using MSYS2 UCRT64 GCC 16.2.0 on Windows 11 x64. **248/259** published sample entries passed. All **179/179** additional checks passed. Ten questions have unresolved published sample differences, including prose-only examples. The verification report records each one. [Verification report](VERIFICATION.md) · [Inputs, expected outputs and file fixtures](tests/cases.json)

~~~powershell
python -X utf8 tests/verify.py --report verification-local.json
python -X utf8 tests/audit_history.py
~~~

The test runner uses the GCC on PATH and temporary build and fixture directories. It exits with status 1 whenever a comparison fails, including the documented source discrepancies. To test a checkpoint, add `--through 10` (or another day). The history audit checks the full local commit graph, checkpoint tags, day folders and relative README links. [Test runner](tests/verify.py) · [History audit](tests/audit_history.py)

## Input conventions

- For Q56–70, the array exercises read a count followed by the elements, then any index or target. Q64 reads a decimal integer. Array indices start at zero. For Q71–80, each matrix starts with its row and column counts.
- String exercises keep spaces in a line. The simple character exercises use ASCII. Counted arrays support up to 10,000 elements, matrices up to 128 rows and columns, and buffered line exercises up to 4,095 bytes.
- For Q101–119, use the website's bracketed array, labeled scalar or quoted string notation, as applicable. Bracketed lists support up to 6,000 integers per array and a 65,535-byte input line. Q120 also accepts a plain text line.
- Run the file exercises in a scratch directory. Q121 takes a name line and age. Q122, Q123, Q126 and Q128 take a filename line. Q124 takes two filename lines. Q125 takes a filename line and text line. Q127 and Q129 use fixed filenames. Q130 takes a count, then name, roll number and marks for each record.
- Q141 takes a name line followed by roll and marks. Q142 takes five name/roll/marks triples. Q143 and Q145 start with a student count. Q144 takes one triple. These triples use a one-word name. Q146 takes the employee name on one line, followed by ID, day, month and year. The test fixtures show the console input for each narrative example.

## Historical Git simulation

The 96 daily commits were created retrospectively with AI assistance. Their author and committer timestamps represent a simulated weekday schedule. Actual development and testing took place on December 1, 2026.

Day 01 is Monday, July 13, 2026. Day 96 is Monday, November 23, 2026. Each Monday through Friday counts as one challenge day, including weekdays that might be holidays. The simulation applies no holiday exclusions. Day 82 falls on Tuesday, November 3. The challenge site's own release calendar starts August 10 and pauses around midsemester. [Website scheduling code](https://github.com/maitysoumik/basic-coding-with-c/blob/3dd9a87323f5a8de608b1bbe2137c8a804db871c/script2.js)

Both Git timestamps use Asia/Kolkata (UTC+05:30). For day number d, the time is 10:00 IST plus (137 × d + 43) modulo 601 minutes. Only the daily commits use these generated times. The original December 1 README commit (4cf0273) remains the parent of Day 01, so the first simulated date precedes its parent's date. The daily commits then increase chronologically. Every tenth day has a lightweight checkpoint tag, from checkpoint-day10 through checkpoint-day90.

## Day-wise index

| Day | Simulated date | Programs |
| --- | --- | --- |
| 01 | 2026-07-13 | [Q1 Integer sum](Day01/Question_1.c) · [Q2 Four arithmetic operations](Day01/Question_2.c) |
| 02 | 2026-07-14 | [Q3 Rectangle measurements](Day02/Question_3.c) · [Q4 Circle measurements](Day02/Question_4.c) |
| 03 | 2026-07-15 | [Q5 Temperature conversion](Day03/Question_5.c) · [Q6 Swap with a temporary](Day03/Question_6.c) |
| 04 | 2026-07-16 | [Q7 Swap without a temporary](Day04/Question_7.c) · [Q8 Sum through n](Day04/Question_8.c) |
| 05 | 2026-07-17 | [Q9 Simple and compound interest](Day05/Question_9.c) · [Q10 Elapsed time](Day05/Question_10.c) |
| 06 | 2026-07-20 | [Q11 Parity](Day06/Question_11.c) · [Q12 Sign of an integer](Day06/Question_12.c) |
| 07 | 2026-07-21 | [Q13 Leap year](Day07/Question_13.c) · [Q14 Vowel or consonant](Day07/Question_14.c) |
| 08 | 2026-07-22 | [Q15 Character class](Day08/Question_15.c) · [Q16 Largest of three](Day08/Question_16.c) |
| 09 | 2026-07-23 | [Q17 Quadratic roots](Day09/Question_17.c) · [Q18 Percentage grades](Day09/Question_18.c) |
| 10 | 2026-07-24 | [Q19 Triangle classes](Day10/Question_19.c) · [Q20 Weekday by number](Day10/Question_20.c) |
| 11 | 2026-07-27 | [Q21 Month length](Day11/Question_21.c) · [Q22 Profit and loss](Day11/Question_22.c) |
| 12 | 2026-07-28 | [Q23 Library fine](Day12/Question_23.c) · [Q24 Electricity bill](Day12/Question_24.c) |
| 13 | 2026-07-29 | [Q25 Switch calculator](Day13/Question_25.c) · [Q26 Counting sequence](Day13/Question_26.c) |
| 14 | 2026-07-30 | [Q27 Sum of odd numbers](Day14/Question_27.c) · [Q28 Product of even numbers](Day14/Question_28.c) |
| 15 | 2026-07-31 | [Q29 Factorial](Day15/Question_29.c) · [Q30 Reverse digits](Day15/Question_30.c) |
| 16 | 2026-08-03 | [Q31 Binary representation](Day16/Question_31.c) · [Q32 Numeric palindrome](Day16/Question_32.c) |
| 17 | 2026-08-04 | [Q33 Armstrong test](Day17/Question_33.c) · [Q34 Primality](Day17/Question_34.c) |
| 18 | 2026-08-05 | [Q35 Positive divisors](Day18/Question_35.c) · [Q36 Greatest common divisor](Day18/Question_36.c) |
| 19 | 2026-08-06 | [Q37 Least common multiple](Day19/Question_37.c) · [Q38 Digit sum](Day19/Question_38.c) |
| 20 | 2026-08-07 | [Q39 Odd-digit product](Day20/Question_39.c) · [Q40 Binary complement](Day20/Question_40.c) |
| 21 | 2026-08-10 | [Q41 Swap outer digits](Day21/Question_41.c) · [Q42 Perfect number](Day21/Question_42.c) |
| 22 | 2026-08-11 | [Q43 Strong number](Day22/Question_43.c) · [Q44 Odd-over-even series](Day22/Question_44.c) |
| 23 | 2026-08-12 | [Q45 Even-numerator series](Day23/Question_45.c) · [Q46 Star square](Day23/Question_46.c) |
| 24 | 2026-08-13 | [Q47 Growing star triangle](Day24/Question_47.c) · [Q48 Digit prefixes](Day24/Question_48.c) |
| 25 | 2026-08-14 | [Q49 Rows ending in five](Day25/Question_49.c) · [Q50 Descending star triangle](Day25/Question_50.c) |
| 26 | 2026-08-17 | [Q51 Aligned digit rows](Day26/Question_51.c) · [Q52 Vertical star groups](Day26/Question_52.c) |
| 27 | 2026-08-18 | [Q53 Left-aligned star diamond](Day27/Question_53.c) · [Q54 Centered star diamond](Day27/Question_54.c) |
| 28 | 2026-08-19 | [Q55 List primes](Day28/Question_55.c) · [Q56 Read an array](Day28/Question_56.c) |
| 29 | 2026-08-20 | [Q57 Array sum](Day29/Question_57.c) · [Q58 Array extrema](Day29/Question_58.c) |
| 30 | 2026-08-21 | [Q59 Count by parity](Day30/Question_59.c) · [Q60 Count by sign](Day30/Question_60.c) |
| 31 | 2026-08-24 | [Q61 Linear search](Day31/Question_61.c) · [Q62 In-place reversal](Day31/Question_62.c) |
| 32 | 2026-08-25 | [Q63 Concatenate arrays](Day32/Question_63.c) · [Q64 Most frequent digit](Day32/Question_64.c) |
| 33 | 2026-08-26 | [Q65 Binary search](Day33/Question_65.c) · [Q66 Sorted insertion](Day33/Question_66.c) |
| 34 | 2026-08-27 | [Q67 Indexed insertion](Day34/Question_67.c) · [Q68 Indexed deletion](Day34/Question_68.c) |
| 35 | 2026-08-28 | [Q69 Second-largest value](Day35/Question_69.c) · [Q70 Right rotation](Day35/Question_70.c) |
| 36 | 2026-08-31 | [Q71 Display a matrix](Day36/Question_71.c) · [Q72 Matrix sum](Day36/Question_72.c) |
| 37 | 2026-09-01 | [Q73 Row sums](Day37/Question_73.c) · [Q74 Transpose](Day37/Question_74.c) |
| 38 | 2026-09-02 | [Q75 Matrix addition](Day38/Question_75.c) · [Q76 Symmetry](Day38/Question_76.c) |
| 39 | 2026-09-03 | [Q77 Distinct diagonal entries](Day39/Question_77.c) · [Q78 Diagonal sum](Day39/Question_78.c) |
| 40 | 2026-09-04 | [Q79 Zigzag traversal](Day40/Question_79.c) · [Q80 Matrix multiplication](Day40/Question_80.c) |
| 41 | 2026-09-07 | [Q81 Character count](Day41/Question_81.c) · [Q82 Characters on separate lines](Day41/Question_82.c) |
| 42 | 2026-09-08 | [Q83 Vowels and consonants](Day42/Question_83.c) · [Q84 Manual uppercase conversion](Day42/Question_84.c) |
| 43 | 2026-09-09 | [Q85 Reverse a string](Day43/Question_85.c) · [Q86 String palindrome](Day43/Question_86.c) |
| 44 | 2026-09-10 | [Q87 Count character classes](Day44/Question_87.c) · [Q88 Hyphenate spaces](Day44/Question_88.c) |
| 45 | 2026-09-11 | [Q89 Character frequency](Day45/Question_89.c) · [Q90 Toggle case](Day45/Question_90.c) |
| 46 | 2026-09-14 | [Q91 Remove vowels](Day46/Question_91.c) · [Q92 First repeated letter](Day46/Question_92.c) |
| 47 | 2026-09-15 | [Q93 Anagrams](Day47/Question_93.c) · [Q94 Longest word](Day47/Question_94.c) |
| 48 | 2026-09-16 | [Q95 String rotation](Day48/Question_95.c) · [Q96 Reverse individual words](Day48/Question_96.c) |
| 49 | 2026-09-17 | [Q97 Initials](Day49/Question_97.c) · [Q98 Initials and surname](Day49/Question_98.c) |
| 50 | 2026-09-18 | [Q99 Date formatting](Day50/Question_99.c) · [Q100 Enumerate substrings](Day50/Question_100.c) |
| 51 | 2026-09-21 | [Q101 First and last occurrence](Day51/Question_101.c) |
| 52 | 2026-09-22 | [Q102 Ceiling index](Day52/Question_102.c) |
| 53 | 2026-09-23 | [Q103 Pivot index](Day53/Question_103.c) |
| 54 | 2026-09-24 | [Q104 Pivot integer](Day54/Question_104.c) |
| 55 | 2026-09-25 | [Q105 Strict majority](Day55/Question_105.c) |
| 56 | 2026-09-28 | [Q106 Next greater neighbor](Day56/Question_106.c) |
| 57 | 2026-09-29 | [Q107 Previous greater neighbor](Day57/Question_107.c) |
| 58 | 2026-09-30 | [Q108 Product except self](Day58/Question_108.c) |
| 59 | 2026-10-01 | [Q109 Maximum window sum](Day59/Question_109.c) |
| 60 | 2026-10-02 | [Q110 Window maxima](Day60/Question_110.c) |
| 61 | 2026-10-05 | [Q111 First negative in a window](Day61/Question_111.c) |
| 62 | 2026-10-06 | [Q112 Maximum subarray sum](Day62/Question_112.c) |
| 63 | 2026-10-07 | [Q113 Kth-smallest value](Day63/Question_113.c) |
| 64 | 2026-10-08 | [Q114 Longest distinct substring](Day64/Question_114.c) |
| 65 | 2026-10-09 | [Q115 Lowercase anagrams](Day65/Question_115.c) |
| 66 | 2026-10-12 | [Q116 Two-sum indices](Day66/Question_116.c) |
| 67 | 2026-10-13 | [Q117 Merge sorted arrays](Day67/Question_117.c) |
| 68 | 2026-10-14 | [Q118 Missing integer](Day68/Question_118.c) |
| 69 | 2026-10-15 | [Q119 Repeated integer](Day69/Question_119.c) |
| 70 | 2026-10-16 | [Q120 Capitalize words](Day70/Question_120.c) |
| 71 | 2026-10-19 | [Q121 Create a text file](Day71/Question_121.c) |
| 72 | 2026-10-20 | [Q122 Display a text file](Day72/Question_122.c) |
| 73 | 2026-10-21 | [Q123 File character, word and line counts](Day73/Question_123.c) |
| 74 | 2026-10-22 | [Q124 Copy a file](Day74/Question_124.c) |
| 75 | 2026-10-23 | [Q125 Append a line](Day75/Question_125.c) |
| 76 | 2026-10-26 | [Q126 Open or report a missing file](Day76/Question_126.c) |
| 77 | 2026-10-27 | [Q127 Uppercase a file](Day77/Question_127.c) |
| 78 | 2026-10-28 | [Q128 Letter counts in a file](Day78/Question_128.c) |
| 79 | 2026-10-29 | [Q129 File sum and average](Day79/Question_129.c) |
| 80 | 2026-10-30 | [Q130 Persist student records](Day80/Question_130.c) |
| 81 | 2026-11-02 | [Q131 Weekday enum](Day81/Question_131.c) |
| 82 | 2026-11-03 | [Q132 Traffic-light instructions](Day82/Question_132.c) |
| 83 | 2026-11-04 | [Q133 Month enum](Day83/Question_133.c) |
| 84 | 2026-11-05 | [Q134 Operation status](Day84/Question_134.c) |
| 85 | 2026-11-06 | [Q135 Explicit enum values](Day85/Question_135.c) |
| 86 | 2026-11-09 | [Q136 Arithmetic menu](Day86/Question_136.c) |
| 87 | 2026-11-10 | [Q137 User roles](Day87/Question_137.c) |
| 88 | 2026-11-11 | [Q138 Loop through enumerators](Day88/Question_138.c) |
| 89 | 2026-11-12 | [Q139 Print status values](Day89/Question_139.c) |
| 90 | 2026-11-13 | [Q140 Gender field](Day90/Question_140.c) |
| 91 | 2026-11-16 | [Q141 Student record](Day91/Question_141.c) |
| 92 | 2026-11-17 | [Q142 Five-student table](Day92/Question_142.c) |
| 93 | 2026-11-18 | [Q143 Highest marks](Day93/Question_143.c) |
| 94 | 2026-11-19 | [Q144 Pass a structure by value](Day94/Question_144.c) |
| 95 | 2026-11-20 | [Q145 Return the top student](Day95/Question_145.c) |
| 96 | 2026-11-23 | [Q146 Nested joining date](Day96/Question_146.c) |
