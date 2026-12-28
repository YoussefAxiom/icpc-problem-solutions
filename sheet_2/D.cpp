// Sheet 2, problem D: minimum and maximum of N numbers.
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long smallest = 0;
    long long largest = 0;
    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        if (i == 0) {
            smallest = x;
            largest = x;
        } else {
            if (x < smallest) smallest = x;
            if (x > largest) largest = x;
        }
    }

    cout << smallest << " " << largest << "\n";
    return 0;
}
