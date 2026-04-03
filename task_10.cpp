#include <iostream>
using namespace std;
int power(int base, int exp);
int main() {
    cout << "2^8 = " << power(2, 8) << endl;
    cout << "3^4 = " << power(3, 4) << endl;
    return 0;
}
int power(int base, int exp) {
    if (exp == 0)
        return 1;              
    else
        return base * power(base, exp - 1);
}