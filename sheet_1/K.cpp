// Sheet 1, problem K: is one number a multiple of the other?
#include <iostream>
using namespace std;

int main() {
    long long a, b;
    cin >> a >> b;
    if (a % b == 0 || b % a == 0) {
        cout << "Multiples\n";
    } else {
        cout << "No Multiples\n";
    }
    return 0;
}
