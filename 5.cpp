#include <iostream>
using namespace std;

int main() {
    int a, b, temp;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    // Swapping using a third variable
    temp = a;
    a = b;
    b = temp;
    cout << "After swapping with third variable: ";
    cout << a << " " << b << endl;

    // Swapping without a third variable
    a = a + b;
    b = a - b;
    a = a - b;
    cout << "After swapping without third variable: ";
    cout << a << " " << b << endl;

    return 0;
}
