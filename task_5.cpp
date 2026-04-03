#include <iostream>
using namespace std;
int main() {
    int n = 7, m = 8;
    auto calculate = [n, m]() {
        cout << "Sum: " << n + m << endl;
        cout << "Product: " << n * m << endl;
    };
    calculate();
    return 0;
}