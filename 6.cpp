#include <iostream>
using namespace std;

int main() {
    int a = 5;

    cout << "Initial value: " << a << endl;
    cout << "Prefix increment (++a): " << ++a << endl;
    cout << "Postfix increment (a++): " << a++ << endl;
    cout << "Value after postfix increment: " << a << endl;
    cout << "Prefix decrement (--a): " << --a << endl;
    cout << "Postfix decrement (a--): " << a-- << endl;
    cout << "Value after postfix decrement: " << a << endl;

    return 0;
}
