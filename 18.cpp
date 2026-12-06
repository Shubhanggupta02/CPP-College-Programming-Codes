#include <iostream>
using namespace std;

int main() {
    int n, digit, reverse = 0;

    cout << "Enter a number: ";
    cin >> n;

    do {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    } while (n != 0);

    cout << "Reversed number = " << reverse;
    return 0;
}
