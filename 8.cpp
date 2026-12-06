#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c, d, root1, root2;

    cout << "Enter a, b and c: ";
    cin >> a >> b >> c;

    if (a == 0) {
        cout << "It is not a quadratic equation.";
    } 
    else {
        d = b * b - 4 * a * c;

        if (d > 0) {
            root1 = (-b + sqrt(d)) / (2 * a);
            root2 = (-b - sqrt(d)) / (2 * a);
            cout << "Two real and distinct roots: " << root1 << " and " << root2;
        }
         else if (d == 0) {
            root1 = -b / (2 * a);
            cout << "Two equal real roots: " << root1;
        }
         else {
            cout << "Roots are imaginary (not real).";
        }
    }

    return 0;
}
