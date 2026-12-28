// Sheet 3, problem L: the maximum of every sub-array. The order does not matter,
// so the program walks every starting point and grows the sub-array from there.
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<long long> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        for (int start = 0; start < n; ++start) {
            long long currentMax = a[start];
            for (int end = start; end < n; ++end) {
                if (a[end] > currentMax) {
                    currentMax = a[end];
                }
                cout << currentMax << " ";
            }
        }
        cout << "\n";
    }
    return 0;
}
