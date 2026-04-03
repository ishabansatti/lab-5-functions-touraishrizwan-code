#include <iostream>
#include <string>
using namespace std;
void printType(int);
void printType(double);
void printType(char);
void printType(string);
int main() {
    printType(105);
    printType(6.88);
    printType('#');
    printType("Touraish");
    return 0;
}
void printType(int x) {
    cout << "Type is int: " << x << endl;
}
void printType(double x) {
    cout << "Type is double: " << x << endl;
}
void printType(char x) {
    cout << "Type is char: " << x << endl;
}
void printType(string x) {
    cout << "Type is string: " << x << endl;
}