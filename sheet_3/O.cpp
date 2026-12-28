// Sheet 3, problem O: the Fibonacci number of N, with fib(1) = 0 and fib(2) = 1.
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n <= 0) {
        cout << 0 << "\n";
        return 0;
    }

    long long previous = 0; // fib(1)
    long long current = 1;  // fib(2)
    for (int i = 1; i < n; ++i) {
        long long next = previous + current;
        previous = current;
        current = next;
    }

    cout << previous << "\n";
    return 0;
}
