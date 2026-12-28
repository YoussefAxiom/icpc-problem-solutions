// Sheet 2, problem G: reverse a number without leading zeros, then say if it is a palindrome.
#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string number;
    cin >> number;

    string reversed = number;
    reverse(reversed.begin(), reversed.end());

    // Drop the leading zeros of the reversed number.
    size_t firstNonZero = reversed.find_first_not_of('0');
    string withoutZeros = (firstNonZero == string::npos) ? "0" : reversed.substr(firstNonZero);

    cout << withoutZeros << "\n";
    cout << (reversed == number ? "YES" : "NO") << "\n";
    return 0;
}
