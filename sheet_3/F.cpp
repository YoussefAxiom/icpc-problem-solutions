// Sheet 3, problem F: print the array reversed, using a loop (no built-in reverse).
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

    for (int i = n - 1; i >= 0; --i) {
        cout << a[i] << " ";
    }
    cout << "\n";
    return 0;
}
