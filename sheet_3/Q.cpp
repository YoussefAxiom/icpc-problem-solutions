// Sheet 3, problem Q: count the non-decreasing sub-arrays.
// A run of length L that never decreases contains L * (L + 1) / 2 such sub-arrays.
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

        long long count = 0;
        long long runLength = 1;
        for (int i = 1; i < n; ++i) {
            if (a[i] >= a[i - 1]) {
                ++runLength;
            } else {
                count += runLength * (runLength + 1) / 2;
                runLength = 1;
            }
        }
        count += runLength * (runLength + 1) / 2;

        cout << count << "\n";
    }
    return 0;
}
