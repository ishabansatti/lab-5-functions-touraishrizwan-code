#include <iostream>
#include <cmath>
using namespace std;
int calculate(int a, int b, char op);
double calculate(double a, double b, char op);
double power(double base, int exp);
void totalCalculate(bool print = false);
int main() {
    auto absoluteDifference = [](double x, double y) {
        cout << "Absolute difference: " << fabs(x - y) << endl;
    };
    int a = 10, b = 5;
    cout << a << " + " << b << " = " << calculate(a, b, '+') << endl;
    double x = 10.5, y = 3.2;
    cout << x << " - " << y << " = " << calculate(x, y, '-') << endl;
    double base = 2;
    int exp = 8;
    cout << base << " ^ " << exp << " = " << power(base, exp) << endl;
    absoluteDifference(10, 5);
    totalCalculate(true);
    return 0;
}
int calculate(int a, int b, char op) {
    totalCalculate(); 
    switch(op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if (b == 0) {
                cout << "Error: " << endl;
                return 0;
            }
            return a / b;
        default:
            cout << "Invalid solution!" << endl;
            return 0;
    }
}
double calculate(double a, double b, char op) {
    totalCalculate(); 
    switch(op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if (b == 0) {
                cout << "Error: " << endl;
                return 0;
            }
            return a / b;
        default:
            cout << "Invalid solution!" << endl;
            return 0;
    }
}
double power(double base, int exp) {
    if (exp == 0)
        return 1;
    return base * power(base, exp - 1);
}
void totalCalculate(bool print) {
    static int count = 0;
    if (!print) {
        count++; 
    } else {
        cout << "Total calculations : " << count << endl;
    }
}