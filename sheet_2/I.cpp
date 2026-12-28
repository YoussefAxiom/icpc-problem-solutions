// Sheet 2, problem I: repeat the given symbol X times for every number.
#include <iostream>
#include <string>
using namespace std;

int main() {
    char symbol;
    int n;
    cin >> symbol >> n;

    for (int i = 0; i < n; ++i) {
        int times;
        cin >> times;
        if (times == 0) {
            cout << "0\n";
        } else {
            cout << string(times, symbol) << "\n";
        }
    }
    return 0;
}
