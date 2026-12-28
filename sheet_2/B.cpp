// Sheet 2, problem B: count even, odd, positive and negative numbers.
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int even = 0, odd = 0, positive = 0, negative = 0;
    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        if (x % 2 == 0) {
            ++even;
        } else {
            ++odd;
        }
        if (x > 0) {
            ++positive;
        } else if (x < 0) {
            ++negative;
        }
    }

    cout << "Even: " << even << "\n";
    cout << "Odd: " << odd << "\n";
    cout << "Positive: " << positive << "\n";
    cout << "Negative: " << negative << "\n";
    return 0;
}
