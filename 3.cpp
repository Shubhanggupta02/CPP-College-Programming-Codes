#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float u, a, t, b, c;
    float V, S, T;

    cout << "Enter u, a, t, b and c: ";
    cin >> u >> a >> t >> b >> c;

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;

    cout << "V = " << V << endl;
    cout << "S = " << S << endl;
    cout << "T = " << T << endl;

    return 0;
}
