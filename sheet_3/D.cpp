// Sheet 3, problem D: every position whose value is 10 or less.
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

    for (int i = 0; i < n; ++i) {
        if (a[i] <= 10) {
            cout << "A[" << i << "] = " << a[i] << "\n";
        }
    }
    return 0;
}
