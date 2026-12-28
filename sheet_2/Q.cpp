// Sheet 2, problem Q: find Z such that X = Y^Z, or print -1.
#include <iostream>
using namespace std;

int main() {
    long long x, y;
    cin >> x >> y;

    // Divide X by Y as many times as possible: that count is Z when nothing is left.
    long long z = 0;
    long long value = x;
    while (value % y == 0 && value > 1) {
        value /= y;
        ++z;
    }

    if (value == 1) {
        cout << z << "\n";
    } else {
        cout << -1 << "\n";
    }
    return 0;
}
