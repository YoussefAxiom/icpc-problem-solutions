// Sheet 3, problem B: the first position (0-indexed) of X in the array, or -1.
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

    long long x;
    cin >> x;

    for (int i = 0; i < n; ++i) {
        if (a[i] == x) {
            cout << i << "\n";
            return 0;
        }
    }

    cout << -1 << "\n";
    return 0;
}
