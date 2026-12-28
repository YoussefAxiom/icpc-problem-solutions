// Sheet 1, problem V: is the comparison A < B, A > B or A = B right or wrong?
#include <iostream>
using namespace std;

int main() {
    long long a, b;
    char sign;
    cin >> a >> sign >> b;

    bool right = false;
    if (sign == '<') {
        right = a < b;
    } else if (sign == '>') {
        right = a > b;
    } else {
        right = a == b;
    }

    cout << (right ? "Right" : "Wrong") << "\n";
    return 0;
}
