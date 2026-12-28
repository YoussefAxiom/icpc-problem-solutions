// Sheet 3, problem T: for every number 1..M, how many times it appears (frequency array).
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> frequency(m + 1, 0);
    for (int i = 0; i < n; ++i) {
        int value;
        cin >> value;
        if (value >= 1 && value <= m) {
            ++frequency[value];
        }
    }

    for (int value = 1; value <= m; ++value) {
        cout << frequency[value] << "\n";
    }
    return 0;
}
