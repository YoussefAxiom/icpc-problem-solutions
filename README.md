# ICPC Obour problem solutions (C++)

My solutions to the ICPC Obour training sheets, written in standard C++17. They are study material: each file is one problem, small enough to read in a couple of minutes.

## Sheets

| Folder | Sheet | Problems | Contest |
| --- | --- | --- | --- |
| [sheet_1](sheet_1) | Sheet_1 (data types and conditions) | 26 (A-Z) | [647950](https://codeforces.com/group/zsEV85wGe9/contest/647950) |
| [sheet_2](sheet_2) | Sheet_2 (loops) | 19 (A-S) | [648467](https://codeforces.com/group/zsEV85wGe9/contest/648467) |
| [sheet_3](sheet_3) | Sheet_3 (array) | 21 (A-U) | [652100](https://codeforces.com/group/zsEV85wGe9/contest/652100) |

Each folder has a README with a table of the problems: the idea behind the solution and its complexity.

## How to build and run one solution

```bash
g++ -std=c++17 -O2 A.cpp -o a
./a
```

The program reads from standard input, so you can also pipe a file into it:

```bash
./a < input.txt
```

## Notes

- Every file is standalone: no headers of my own, no external libraries, only the C++ standard library.
- All of them were compiled with `g++ -std=c++17 -Wall -Wextra` and run against the sample tests in the statements.
- The solutions are the simple, intended approach for a first-year level: loops, arrays, strings, functions, and one recursion (Sudoku is in a separate repository).
- These are my study solutions. I do not submit them on anyone's account; the Codeforces account is mine and I submit from it myself.
