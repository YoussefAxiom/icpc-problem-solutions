// Sheet 2, problem L: all lucky numbers (only the digits 4 and 7) between A and B.
#include <iostream>
using namespace std;

bool isLucky(long long value) {
    while (value > 0) {
        long long digit = value % 10;
        if (digit != 4 && digit != 7) {
            return false;
        }
        value /= 10;
    }
    return true;
}

int main() {
    long long a, b;
    cin >> a >> b;

    bool found = false;
    for (long long value = a; value <= b; ++value) {
        if (isLucky(value)) {
            cout << value << " ";
            found = true;
        }
    }
    if (!found) {
        cout << -1;
    }
    cout << "\n";
    return 0;
}
