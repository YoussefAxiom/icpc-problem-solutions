// Sheet 2, problem P: the crops repeat Carrots, Kiwis, Grapes, so the answer depends on (N - 1) % 3.
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        long long position = (n - 1) % 3;
        if (position == 0) {
            cout << "Carrots\n";
        } else if (position == 1) {
            cout << "Kiwis\n";
        } else {
            cout << "Grapes\n";
        }
    }
    return 0;
}
