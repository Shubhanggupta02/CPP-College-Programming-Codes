#include <iostream>
using namespace std;

struct Complex {
    float real;
    float imaginary;
};

int main() {
    Complex c1, c2, sum;

    cout << "Enter real and imaginary parts of first number: ";
    cin >> c1.real >> c1.imaginary;

    cout << "Enter real and imaginary parts of second number: ";
    cin >> c2.real >> c2.imaginary;

    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    cout << "Sum = " << sum.real;
    if (sum.imaginary >= 0)
        cout << " + " << sum.imaginary << "i";
    else
        cout << " - " << -sum.imaginary << "i";

    return 0;
}
