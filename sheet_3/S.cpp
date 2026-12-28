// Sheet 3, problem S: is B a subsequence of A? Two pointers keep the order.
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<long long> a(n), b(m);
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < m; ++i) cin >> b[i];

    int j = 0;
    for (int i = 0; i < n && j < m; ++i) {
        if (a[i] == b[j]) {
            ++j;
        }
    }

    cout << (j == m ? "YES" : "NO") << "\n";
    return 0;
}
