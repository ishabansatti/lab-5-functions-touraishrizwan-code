#include <iostream>
using namespace std;
int fibonacci(int n);
int main() {
    cout << "First 10 Fibonacci series:" << endl;
    for (int i = 0; i < 10; i++) {
        cout << fibonacci(i) << endl;
    }
    return 0;
}
int fibonacci(int n) {
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else
        return fibonacci(n - 1) + fibonacci(n - 2);
}