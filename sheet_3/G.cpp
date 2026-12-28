// Sheet 3, problem G: is the array a palindrome?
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

    bool palindrome = true;
    for (int i = 0; i < n / 2; ++i) {
        if (a[i] != a[n - 1 - i]) {
            palindrome = false;
            break;
        }
    }

    cout << (palindrome ? "YES" : "NO") << "\n";
    return 0;
}
