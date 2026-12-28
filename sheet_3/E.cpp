// Sheet 3, problem E: the lowest number and its 1-indexed position (first one if repeated).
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

    int best = 0;
    for (int i = 1; i < n; ++i) {
        if (a[i] < a[best]) {
            best = i;
        }
    }

    cout << a[best] << " " << best + 1 << "\n";
    return 0;
}
