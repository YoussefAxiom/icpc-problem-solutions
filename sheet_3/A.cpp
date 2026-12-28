// Sheet 3, problem A: the absolute value of the sum of N numbers.
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long sum = 0;
    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        sum += x;
    }

    cout << (sum < 0 ? -sum : sum) << "\n";
    return 0;
}
