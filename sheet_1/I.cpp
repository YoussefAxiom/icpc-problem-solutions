// Sheet 1, problem I: floor, ceil and round of A / B using integer arithmetic only.
#include <iostream>
using namespace std;

int main() {
    long long a, b;
    cin >> a >> b;

    long long floorValue = a / b;
    long long ceilValue = (a + b - 1) / b;
    long long roundValue = (2 * a + b) / (2 * b); // rounds .5 up

    cout << "floor " << a << " / " << b << " = " << floorValue << "\n";
    cout << "ceil " << a << " / " << b << " = " << ceilValue << "\n";
    cout << "round " << a << " / " << b << " = " << roundValue << "\n";
    return 0;
}
