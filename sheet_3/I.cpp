// Sheet 3, problem I: the smallest A[i] + A[j] + j - i over all 1 <= i < j <= N.
// N is small (<= 100), so every pair can be checked.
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

        long long best = 0;
        bool first = true;
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                // Positions in the statement are 1-indexed, so add 1 to both.
                long long value = a[i] + a[j] + (j + 1) - (i + 1);
                if (first || value < best) {
                    best = value;
                    first = false;
                }
            }
        }

        cout << best << "\n";
    }
    return 0;
}
