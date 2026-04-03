#include <iostream>
using namespace std;
int area(int side);               
int area(int length, int width);    
double area(double radius);
int main() {
    cout << "Square area: " << area(10) << endl;
    cout << "Rectangle area: " << area(4, 8) << endl;
    cout << "Circle area: " << area(3.5) << endl;
    return 0;
}
int area(int side) {
    return side * side;
}
int area(int length, int width) {
    return length * width;
}
double area(double radius) {
    return 3.14159 * radius * radius;
}