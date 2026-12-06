#include <iostream>
using namespace std;

long long factorial(int n) {
    if (n == 0 || n == 1)
        return 1;

    return n * factorial(n - 1);
}

int main() {
    int n;

    cout << "Enter a non-negative number: ";
    cin >> n;

    if (n < 0)
        cout << "Factorial is not defined for negative numbers.";
    else if (n > 20)
        cout << "Please enter a number up to 20.";
    else
        cout << "Factorial = " << factorial(n);

    return 0;
}
