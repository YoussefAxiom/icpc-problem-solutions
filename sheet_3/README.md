# Sheet 3 — arrays (21 problems)

Contest: [Sheet_3 (array)](https://codeforces.com/group/zsEV85wGe9/contest/652100)

| # | Problem | Idea | Complexity |
| --- | --- | --- | --- |
| A | [Summation](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/A) | Add all the numbers in `long long`, then print the absolute value of the total. | O(N) |
| B | [Searching](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/B) | Scan from the left and print the first position that holds X, or -1. | O(N) |
| C | [Replacement](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/C) | Print 1 for a positive number, 2 for a negative one and 0 for zero. | O(N) |
| D | [Positions in array](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/D) | Print "A[i] = value" for every position whose value is 10 or less. | O(N) |
| E | [Lowest Number](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/E) | One pass keeping the index of the smallest value; print the value and the 1-indexed position. | O(N) |
| F | [Reversing](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/F) | Print the array from the last index down to 0, without a built-in reverse. | O(N) |
| G | [Palindrome Array](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/G) | Two pointers from both ends; any mismatch makes the answer "NO". | O(N) |
| H | [Sorting](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/H) | Bubble sort: repeat the passes and swap neighbours that are out of order. | O(N^2) |
| I | [Smallest Pair](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/I) | N is at most 100, so every pair (i, j) can be checked directly. | O(N^2) per case |
| J | [Lucky Array](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/J) | Find the minimum, count it, and answer "Lucky" when the count is odd. | O(N) |
| K | [Sum Digits](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/K) | The digits come as one string of up to 1e6 characters; add `c - '0'` for each one. | O(N) |
| L | [Max Subarray](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/L) | For every start, grow the sub-array to the right while keeping its running maximum. | O(N^2) |
| M | [Replace MinMax](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/M) | Find the positions of the minimum and the maximum, then swap the two values. | O(N) |
| N | [Check Code](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/N) | The length must be A + B + 1, position A must be '-', and every other character a digit. | O(len) |
| O | [Fibonacci](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/O) | Iterate fib(1) = 0, fib(2) = 1 up to the N-th value. | O(N) |
| P | [Minimize Number](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/P) | Every operation halves all numbers, so the answer is the smallest number of factors of 2 in any element. | O(N log A) |
| Q | [Count Subarrays](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/Q) | Split the array into maximal non-decreasing runs; a run of length L adds L*(L+1)/2 sub-arrays. | O(N) |
| R | [Permutation with arrays](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/R) | Sort both arrays and compare them element by element. | O(N log N) |
| S | [Is B a subsequence of A ?](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/S) | Walk A once with a pointer into B; B is a subsequence when its pointer reaches the end. | O(N + M) |
| T | [Frequency Array](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/T) | Count the values in an array of size M + 1 and print the counts in order. | O(N + M) |
| U | [Binary Search](https://codeforces.com/group/zsEV85wGe9/contest/652100/problem/U) | Sort once, then answer every query with `binary_search`. | O(N log N + Q log N) |
