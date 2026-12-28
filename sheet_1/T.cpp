// Sheet 1, problem T: three numbers in ascending order, a blank line, then the original order.
#include <algorithm>
#include <iostream>
using namespace std;

int main() {
    long long a, b, c;
    cin >> a >> b >> c;

    long long sorted[3] = {a, b, c};
    sort(sorted, sorted + 3);

    cout << sorted[0] << "\n" << sorted[1] << "\n" << sorted[2] << "\n\n";
    cout << a << "\n" << b << "\n" << c << "\n";
    return 0;
}
