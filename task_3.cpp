#include <iostream>
using namespace std;
int multiple(const int &a, const int &b);
int main() {
    int x = 2, y = 9;
    int i = multiple(x, y);
    cout << "Product is: " << i << endl;
    return 0;
}
int multiple(const int &a, const int &b) {
    return a * b;
}