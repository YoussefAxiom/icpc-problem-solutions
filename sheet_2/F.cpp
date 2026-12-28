// Sheet 2, problem F: factorial of T numbers (N <= 20, so long long is enough).
#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        long long result = 1;
        for (int i = 2; i <= n; ++i) {
            result *= i;
        }
        cout << result << "\n";
    }
    return 0;
}
