#include <iostream>
using namespace std;
int square(int n);
int main() {
    int i;
    i = square(7);
    cout << "Square of 7 is: " << i << endl;
    return 0;
}
int square(int n) {
    return n * n;
}