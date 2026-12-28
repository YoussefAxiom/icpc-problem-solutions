// Sheet 2, problem R: write N as 2^X * 3^Y, or print -1.
#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    long long x = 0;
    long long y = 0;
    while (n % 2 == 0) {
        n /= 2;
        ++x;
    }
    while (n % 3 == 0) {
        n /= 3;
        ++y;
    }

    if (n == 1) {
        cout << x << " " << y << "\n";
    } else {
        cout << -1 << "\n";
    }
    return 0;
}
