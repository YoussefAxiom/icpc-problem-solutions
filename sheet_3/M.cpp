// Sheet 3, problem M: swap the minimum number with the maximum number.
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int minIndex = 0;
    int maxIndex = 0;
    for (int i = 1; i < n; ++i) {
        if (a[i] < a[minIndex]) minIndex = i;
        if (a[i] > a[maxIndex]) maxIndex = i;
    }

    long long temporary = a[minIndex];
    a[minIndex] = a[maxIndex];
    a[maxIndex] = temporary;

    for (int i = 0; i < n; ++i) {
        cout << a[i] << " ";
    }
    cout << "\n";
    return 0;
}
