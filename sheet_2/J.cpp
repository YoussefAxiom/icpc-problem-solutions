// Sheet 2, problem J: an inverted pyramid of stars with N rows.
#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int row = 0; row < n; ++row) {
        int spaces = row;
        int stars = 2 * (n - row) - 1;
        cout << string(spaces, ' ') << string(stars, '*') << "\n";
    }
    return 0;
}
