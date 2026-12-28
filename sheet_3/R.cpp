// Sheet 3, problem R: is B a permutation of A? Sorting both arrays makes them comparable.
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> a(n), b(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) cin >> b[i];

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    cout << (a == b ? "yes" : "no") << "\n";
    return 0;
}
