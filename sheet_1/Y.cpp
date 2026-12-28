// Sheet 1, problem Y: the last two digits of the product of four numbers.
#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    long long a, b, c, d;
    cin >> a >> b >> c >> d;

    // Keep only the last two digits at every step so the numbers stay small.
    long long result = (a % 100) * (b % 100) % 100;
    result = result * (c % 100) % 100;
    result = result * (d % 100) % 100;

    cout << setw(2) << setfill('0') << result << "\n";
    return 0;
}
