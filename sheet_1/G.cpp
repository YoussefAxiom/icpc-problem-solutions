// Sheet 1, problem G: sum of the last digit of two big numbers.
#include <iostream>
using namespace std;

int main() {
    long long n, m;
    cin >> n >> m;
    cout << (n % 10) + (m % 10) << "\n";
    return 0;
}
