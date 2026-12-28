// Sheet 1, problem P: evaluate A+B, A-B, A*B or A/B written as one token like "7+54".
#include <iostream>
#include <string>
using namespace std;

int main() {
    string expression;
    cin >> expression;

    // Find the operator between the two numbers.
    size_t position = expression.find_first_of("+-*/");
    long long a = stoll(expression.substr(0, position));
    long long b = stoll(expression.substr(position + 1));
    char op = expression[position];

    long long result = 0;
    if (op == '+') {
        result = a + b;
    } else if (op == '-') {
        result = a - b;
    } else if (op == '*') {
        result = a * b;
    } else {
        result = a / b;
    }

    cout << result << "\n";
    return 0;
}
