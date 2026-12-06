#include <iostream>
#include <string>
using namespace std;

int main() {
    string name; 
    int rollNo;
    float m1, m2, m3, m4, m5, total, percentage;

    cout << "Enter student name: ";
    getline(cin, name);

    cout << "Enter roll number: ";
    cin >> rollNo;

    cout << "Enter marks in 5 subjects (out of 100): ";
    cin >> m1 >> m2 >> m3 >> m4 >> m5;

    total = m1 + m2 + m3 + m4 + m5;
    percentage = (total / 500) * 100;

    cout << "\nName: " << name << endl;
    cout << "Roll Number: " << rollNo << endl;
    cout << "Percentage: " << percentage << "%";

    return 0;
}
