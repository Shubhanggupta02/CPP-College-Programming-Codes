#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    bool palindrome = true;

    cout << "Enter a word: ";
    cin >> str;

    int length = str.length();

    for (int i = 0; i < length / 2; i++) {
        if (str[i] != str[length - 1 - i]) {
            palindrome = false;
            break;
        }
    }

    if (palindrome)
        cout << "It is a palindrome.";
    else
        cout << "It is not a palindrome.";

    return 0;
}
