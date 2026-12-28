// Sheet 1, problem Q: is the first digit of a 4-digit number even?
#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x;
    int firstDigit = x / 1000;
    cout << (firstDigit % 2 == 0 ? "EVEN" : "ODD") << "\n";
    return 0;
}
