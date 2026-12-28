// Sheet 3, problem K: the sum of N digits written without spaces (N can be 1e6, so read a string).
#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    string digits;
    cin >> digits;

    long long sum = 0;
    for (char c : digits) {
        sum += c - '0';
    }

    cout << sum << "\n";
    return 0;
}
