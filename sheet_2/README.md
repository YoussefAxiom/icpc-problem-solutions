# Sheet 2 — loops (19 problems)

Contest: [Sheet_2 (loops)](https://codeforces.com/group/zsEV85wGe9/contest/648467)

| # | Problem | Idea | Complexity |
| --- | --- | --- | --- |
| A | [1 to N](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/A) | A simple `for` loop prints every number from 1 to N on its own line. | O(N) |
| B | [Even, Odd, Positive and Negative](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/B) | One pass with four counters; zero counts as even, not as positive or negative. | O(N) |
| C | [Multiplication table](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/C) | Loop from 1 to 12 and print "N * i = result". | O(1) |
| D | [Max and min](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/D) | Start from the first number and update the minimum and the maximum in one pass. | O(N) |
| E | [Unknown numbers](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/E) | Read until 0 and keep five counters: count, even, odd, multiples of 3 and of 5. | O(N) |
| F | [Factorial](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/F) | Multiply 1..N for every test case; N <= 20 so `long long` is enough. | O(N) per case |
| G | [Palindrome](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/G) | Reverse the digits of the string, drop leading zeros for the first line, and compare with the original for the palindrome answer. | O(digits) |
| H | [One Prime](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/H) | Trial division only up to sqrt(X): any larger divisor would have a smaller partner. | O(sqrt X) |
| I | [Number Histogram](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/I) | Print the symbol Xi times for every number; zero prints a single "0". | O(sum Xi) |
| J | [pattern drawing](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/J) | Row i has i spaces and 2*(N-i)-1 stars. | O(N^2) output |
| K | [Diamond](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/K) | The same row rule as the pyramid, first growing to N rows and then shrinking. | O(N^2) output |
| L | [Lucky Numbers](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/L) | Check every number in [A, B] digit by digit; print -1 when none is lucky. | O((B-A) log B) |
| M | [Binary Decimal](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/M) | Type 1 builds the decimal value with place values 1,2,4...; type 2 builds the binary number by repeated division by 2. | O(log n) per case |
| N | [Easy Fibonacci](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/N) | Keep the last two values and print the next one N times. | O(N) |
| O | [Three Numbers](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/O) | Loop over X and Y, compute Z = S - X - Y, and count the pairs where 0 <= Z <= K. | O(K^2) |
| P | [Uncle Ali](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/P) | The crops repeat every 3 cells, so the answer depends only on (N - 1) % 3. | O(1) per query |
| Q | [Power of number](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/Q) | Divide X by Y while it divides exactly and count the divisions; the exponent is right when 1 is left. | O(log_Y X) |
| R | [Two and Three](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/R) | Divide out every factor 2 and then every factor 3; if 1 remains, print the two counts. | O(log N) |
| S | [Crazy sum](https://codeforces.com/group/zsEV85wGe9/contest/648467/problem/S) | Remove the zeros from x, from y and from x + y, then compare the two sums. | O(digits) |
