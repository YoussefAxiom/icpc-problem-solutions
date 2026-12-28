// Sheet 2, problem K: a diamond made of stars with 2N rows.
#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    // The upper half grows, the lower half shrinks.
    for (int row = 0; row < n; ++row) {
        cout << string(n - 1 - row, ' ') << string(2 * row + 1, '*') << "\n";
    }
    for (int row = n - 1; row >= 0; --row) {
        cout << string(n - 1 - row, ' ') << string(2 * row + 1, '*') << "\n";
    }
    return 0;
}
