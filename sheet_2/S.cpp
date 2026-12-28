// Sheet 2, problem S: remove the zeros from x, y and x + y, then check the sum again.
#include <iostream>
#include <string>
using namespace std;

long long removeZeros(long long value) {
    string text = to_string(value);
    string cleaned;
    for (char c : text) {
        if (c != '0') {
            cleaned += c;
        }
    }
    return cleaned.empty() ? 0 : stoll(cleaned);
}

int main() {
    long long x, y;
    cin >> x >> y;

    if (removeZeros(x) + removeZeros(y) == removeZeros(x + y)) {
        cout << "crazy\n";
    } else {
        cout << "normal\n";
    }
    return 0;
}
