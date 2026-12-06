#include <iostream>
using namespace std;

int main() {
    int n = 5;

    // (i) Inverted left-aligned star triangle
    cout << "(i)\n";
    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= i; j++)
            cout << "* ";
        cout << endl;
    }

    // (ii) Repeated number triangle
    cout << "\n(ii)\n";
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++)
            cout << i << " ";
        cout << endl;
    }

    // (iii) Increasing number triangle
    cout << "\n(iii)\n";
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++)
            cout << j << " ";
        cout << endl;
    }

    // (iv) Increasing alphabet triangle
    cout << "\n(iv)\n";
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++)
            cout << char('A' + j) << " ";
        cout << endl;
    }

    // (v) Centered star pyramid
    cout << "\n(v)\n";
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++)
            cout << " ";
        for (int j = 1; j <= 2 * i - 1; j++)
            cout << "*";
        cout << endl;
    }

    // (vi) Inverted centered star pyramid
    cout << "\n(vi)\n";
    for (int i = n; i >= 1; i--) {
        for (int s = 1; s <= n - i; s++)
            cout << " ";
        for (int j = 1; j <= 2 * i - 1; j++)
            cout << "*";
        cout << endl;
    }

    // (vii) Palindromic number pyramid
    cout << "\n(vii)\n";
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++)
            cout << " ";
        for (int j = 1; j <= i; j++)
            cout << j;
        for (int j = i - 1; j >= 1; j--)
            cout << j;
        cout << endl;
    }

    // (viii) Inverted alphabet triangle
    cout << "\n(viii)\n";
    for (int i = n; i >= 1; i--) {
        for (int j = 0; j < i; j++)
            cout << char('A' + j) << " ";
        cout << endl;
    }

    return 0;
}
