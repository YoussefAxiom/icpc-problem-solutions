// Sheet 2, problem E: read numbers until 0, then print five counters.
#include <iostream>
using namespace std;

int main() {
    long long count = 0, even = 0, odd = 0, multiplesOf3 = 0, multiplesOf5 = 0;

    while (true) {
        long long x;
        cin >> x;
        if (x == 0) {
            break;
        }
        ++count;
        if (x % 2 == 0) ++even; else ++odd;
        if (x % 3 == 0) ++multiplesOf3;
        if (x % 5 == 0) ++multiplesOf5;
    }

    cout << count << " " << even << " " << odd << " " << multiplesOf3 << " "
         << multiplesOf5 << "\n";
    return 0;
}
