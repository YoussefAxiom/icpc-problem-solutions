// Sheet 1, problem O: swap the case of one letter (difference between 'a' and 'A' is 32).
#include <iostream>
using namespace std;

int main() {
    char x;
    cin >> x;
    if (x >= 'a' && x <= 'z') {
        cout << char(x - 32) << "\n";
    } else {
        cout << char(x + 32) << "\n";
    }
    return 0;
}
