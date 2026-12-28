// Sheet 1, problem W: check "A op B = C" and print the right answer when it is wrong.
#include <iostream>
using namespace std;

int main() {
    long long a, b, c;
    char op, equalSign;
    cin >> a >> op >> b >> equalSign >> c;

    long long result = 0;
    if (op == '+') {
        result = a + b;
    } else if (op == '-') {
        result = a - b;
    } else {
        result = a * b;
    }

    if (result == c) {
        cout << "Yes\n";
    } else {
        cout << result << "\n";
    }
    return 0;
}
