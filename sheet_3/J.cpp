// Sheet 3, problem J: the array is lucky when the minimum element appears an odd number of times.
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    long long smallest = a[0];
    for (int i = 1; i < n; ++i) {
        if (a[i] < smallest) {
            smallest = a[i];
        }
    }

    int frequency = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] == smallest) {
            ++frequency;
        }
    }

    cout << (frequency % 2 == 1 ? "Lucky" : "Unlucky") << "\n";
    return 0;
}
