// Sheet 3, problem C: positive becomes 1, negative becomes 2, zero stays zero.
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        if (x > 0) {
            cout << 1 << " ";
        } else if (x < 0) {
            cout << 2 << " ";
        } else {
            cout << 0 << " ";
        }
    }
    cout << "\n";
    return 0;
}
