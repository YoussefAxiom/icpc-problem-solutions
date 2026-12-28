// Sheet 1, problem F: area of a circle with pi = 3.141592653, printed with 9 decimals.
#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    double r;
    cin >> r;
    const double pi = 3.141592653;
    cout << fixed << setprecision(9) << pi * r * r << "\n";
    return 0;
}
