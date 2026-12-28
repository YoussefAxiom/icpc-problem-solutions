// Sheet 1, problem L: minimum and maximum of three numbers.
#include <algorithm>
#include <iostream>
using namespace std;

int main() {
    long long a, b, c;
    cin >> a >> b >> c;
    cout << min(a, min(b, c)) << " " << max(a, max(b, c)) << "\n";
    return 0;
}
