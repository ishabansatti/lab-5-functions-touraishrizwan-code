#include <iostream>
using namespace std;
bool isPrime(int n);
int main() {
    int a = 2, b = 6, c = 13;
    cout << a << (isPrime(a) ? " Prime" : " Not Prime") << endl;
    cout << b << (isPrime(b) ? " Prime" : " Not Prime") << endl;
    cout << c << (isPrime(c) ? " Prime" : " Not Prime") << endl;
    return 0;
}
bool isPrime(int n) {
    if (n <= 1)
        return false;
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}