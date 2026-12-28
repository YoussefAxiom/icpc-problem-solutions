// Sheet 2, problem H: is X prime? Only divisors up to sqrt(X) are needed.
#include <iostream>
using namespace std;

int main() {
    long long x;
    cin >> x;

    bool prime = x > 1;
    for (long long d = 2; d * d <= x; ++d) {
        if (x % d == 0) {
            prime = false;
            break;
        }
    }

    cout << (prime ? "YES" : "NO") << "\n";
    return 0;
}
