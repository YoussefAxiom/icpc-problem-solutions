# Sheet 1 — data types and conditions (26 problems)

Contest: [Sheet_1 (data types and conditions)](https://codeforces.com/group/zsEV85wGe9/contest/647950)

| # | Problem | Idea | Complexity |
| --- | --- | --- | --- |
| A | [Are you ready?](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/A) | The statement asks for one exact line, so the program just prints it. | O(1) |
| B | [Say Hello With C++](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/B) | Read the whole line with `getline` (the name can contain spaces) and print it after `Hello, `. | O(len) |
| C | [Basic Data Types](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/C) | Read one `int`, `long long`, `char`, `float` and `double` in that order and print each on its own line. | O(1) |
| D | [Simple Calculator](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/D) | Print X + Y, X * Y and X - Y with the exact text around them. | O(1) |
| E | [Difference](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/E) | Compute (A * B) - (C * D) in `long long` so the product cannot overflow. | O(1) |
| F | [Area of a Circle](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/F) | Use the given pi value with `double` and print with `fixed << setprecision(9)`. | O(1) |
| G | [Digits Summation](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/G) | N and M reach 1e18, so take `% 10` first and add the two digits. | O(1) |
| H | [Summation from 1 to N](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/H) | A loop is too slow for N = 1e9; use the formula N * (N + 1) / 2 in `long long`. | O(1) |
| I | [Two numbers](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/I) | Floor, ceil and round with integer arithmetic: a/b, (a+b-1)/b and (2a+b)/(2b). | O(1) |
| J | [Welcome for you with Conditions](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/J) | One comparison: print "Yes" when A >= B, otherwise "No". | O(1) |
| K | [Multiples](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/K) | One number is a multiple of the other when a % b == 0 or b % a == 0. | O(1) |
| L | [Max and Min](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/L) | Minimum and maximum of three numbers with `min` / `max`. | O(1) |
| M | [Are They Brother or Not?](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/M) | Read four names and compare only the second name of each person. | O(1) |
| N | [Capital or Small or Digit](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/N) | Compare the character with the ranges '0'-'9', 'A'-'Z' and 'a'-'z'. | O(1) |
| O | [Convert Char](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/O) | Change the case by adding or subtracting 32, the ASCII distance between 'a' and 'A'. | O(1) |
| P | [Calculator](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/P) | The expression arrives as one token like "7+54": find the operator position, split the two numbers and apply it. | O(1) |
| Q | [First digit !](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/Q) | The number has four digits, so the first digit is X / 1000; check it with % 2. | O(1) |
| R | [Age in Days](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/R) | Divide by 365 for years, then by 30 for months; the remainder is days. | O(1) |
| S | [Interval](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/S) | Four inclusive/exclusive ranges checked in order, then "Out of Intervals". | O(1) |
| T | [Sort Numbers](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/T) | Copy the three numbers, sort the copy, print it, a blank line, then the original order. | O(1) |
| U | [Float or int](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/U) | Read the number as text, split at the dot, and treat a fraction of only zeros as an integer. | O(len) |
| V | [Comparison](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/V) | Read A, the sign and B, then check the matching comparison. | O(1) |
| W | [Mathematical Expression](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/W) | Evaluate A op B and compare with C: print "Yes" or the correct result. | O(1) |
| X | [Two intervals](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/X) | The intersection is [max(l1,l2), min(r1,r2)]; print -1 when the left end passes the right end. | O(1) |
| Y | [The last 2 digits](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/Y) | Multiply with % 100 after every step, then print with `setw(2)` and `setfill('0')`. | O(1) |
| Z | [Hard Compare](https://codeforces.com/group/zsEV85wGe9/contest/647950/problem/Z) | A^B is far too big to compute, so compare B * log(A) with D * log(C) using `long double`. | O(1) |
