// Sheet 3, problem H: sort the array with bubble sort (no built-in sort).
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

    for (int pass = 0; pass < n - 1; ++pass) {
        for (int i = 0; i + 1 < n - pass; ++i) {
            if (a[i] > a[i + 1]) {
                long long temporary = a[i];
                a[i] = a[i + 1];
                a[i + 1] = temporary;
            }
        }
    }

    for (int i = 0; i < n; ++i) {
        cout << a[i] << " ";
    }
    cout << "\n";
    return 0;
}
