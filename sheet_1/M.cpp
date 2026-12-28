// Sheet 1, problem M: two people are brothers when they share the second name.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string first1, second1, first2, second2;
    cin >> first1 >> second1 >> first2 >> second2;
    cout << (second1 == second2 ? "ARE Brothers" : "NOT") << "\n";
    return 0;
}
