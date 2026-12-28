// Sheet 1, problem U: is the number an integer or a float, and print its parts.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;
    cin >> text;

    size_t dot = text.find('.');
    string integerPart = (dot == string::npos) ? text : text.substr(0, dot);
    string fractionPart = (dot == string::npos) ? "" : text.substr(dot + 1);

    // ".000" and similar means the number is really an integer.
    bool hasFraction = false;
    for (char c : fractionPart) {
        if (c != '0') {
            hasFraction = true;
        }
    }

    if (!hasFraction) {
        cout << "int " << integerPart << "\n";
    } else {
        cout << "float " << integerPart << " 0." << fractionPart << "\n";
    }
    return 0;
}
