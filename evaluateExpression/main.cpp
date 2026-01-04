#include <iostream>
#include <string>
using namespace std;

int evaluateExpression(string expr) {
    int sum = 0;
    int num = 0;

    for (char ch : expr) {
        if (isdigit(ch)) {
            num = num * 10 + (ch - '0');
        } else if (ch == '+') {
            sum += num;
            num = 0;
        }
    }

    sum += num; // add last number
    return sum;
}

int main() {
    string expr = "10+20+30";
    cout << "Result: " << evaluateExpression(expr);
    return 0;
}
