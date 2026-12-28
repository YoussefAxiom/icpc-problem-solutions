// Sheet 1, problem H: sum of 1..N using the closed formula (N can be 1e9).
#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    cout << n * (n + 1) / 2 << "\n";
    return 0;
}
