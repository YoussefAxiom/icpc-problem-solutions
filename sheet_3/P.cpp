// Sheet 3, problem P: how many times every number can be divided by 2 together.
// The answer is the smallest number of factors of 2 in any element.
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int answer = -1;
    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;

        int twos = 0;
        while (x % 2 == 0) {
            x /= 2;
            ++twos;
        }

        if (answer == -1 || twos < answer) {
            answer = twos;
        }
    }

    cout << answer << "\n";
    return 0;
}
