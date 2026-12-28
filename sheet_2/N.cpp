// Sheet 2, problem N: the first N numbers of the Fibonacci sequence.
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long previous = 0; // fib(1)
    long long current = 1;  // fib(2)
    for (int i = 1; i <= n; ++i) {
        if (i == 1) {
            cout << previous << " ";
        } else if (i == 2) {
            cout << current << " ";
        } else {
            long long next = previous + current;
            previous = current;
            current = next;
            cout << next << " ";
        }
    }
    cout << "\n";
    return 0;
}
