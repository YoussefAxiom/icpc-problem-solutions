// Sheet 3, problem N: check that the code has '-' at position A+1 and digits everywhere else.
#include <iostream>
#include <string>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    string code;
    cin >> code;

    if (static_cast<int>(code.size()) != a + b + 1) {
        cout << "No\n";
        return 0;
    }

    for (int i = 0; i < static_cast<int>(code.size()); ++i) {
        char c = code[i];
        if (i == a) {
            if (c != '-') {
                cout << "No\n";
                return 0;
            }
        } else if (c < '0' || c > '9') {
            cout << "No\n";
            return 0;
        }
    }

    cout << "Yes\n";
    return 0;
}
