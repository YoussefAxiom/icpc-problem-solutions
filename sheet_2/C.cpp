// Sheet 2, problem C: the multiplication table of N from 1 to 12.
#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    for (int i = 1; i <= 12; ++i) {
        cout << n << " * " << i << " = " << n * i << "\n";
    }
    return 0;
}
