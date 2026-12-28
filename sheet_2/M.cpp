// Sheet 2, problem M: convert binary to decimal (type 1) or decimal to binary (type 2)
// using arithmetic only, no strings.
#include <iostream>
#include <vector>
using namespace std;

long long binaryToDecimal(long long binary) {
    long long decimal = 0;
    long long place = 1;
    while (binary > 0) {
        decimal += (binary % 10) * place;
        place *= 2;
        binary /= 10;
    }
    return decimal;
}

long long decimalToBinary(long long decimal) {
    if (decimal == 0) {
        return 0;
    }
    long long binary = 0;
    long long place = 1;
    while (decimal > 0) {
        binary += (decimal % 2) * place;
        place *= 10;
        decimal /= 2;
    }
    return binary;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int type;
        long long number;
        cin >> type >> number;
        cout << (type == 1 ? binaryToDecimal(number) : decimalToBinary(number)) << "\n";
    }
    return 0;
}
