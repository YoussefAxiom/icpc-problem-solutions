// Sheet 1, problem Z: is A^B greater than C^D? The powers are too big to compute,
// so the comparison uses logarithms.
#include <cmath>
#include <iostream>
using namespace std;

int main() {
    long long a, b, c, d;
    cin >> a >> b >> c >> d;

    long double left = b * log((long double)a);
    long double right = d * log((long double)c);

    if (left > right && fabsl(left - right) > 1e-12L) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
    return 0;
}
