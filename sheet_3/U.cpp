// Sheet 3, problem U: answer Q queries "does X exist in A?" by sorting once and binary searching.
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    sort(a.begin(), a.end());

    while (q--) {
        long long x;
        cin >> x;
        bool found = binary_search(a.begin(), a.end(), x);
        cout << (found ? "found" : "not found") << "\n";
    }
    return 0;
}
