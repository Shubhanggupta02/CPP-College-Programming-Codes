#include <iostream>
using namespace std;

int main() {
    int primeCount = 0, compositeCount = 0;

    for (int n = 1; n <= 100; n++) {
        bool isPrime = true;

        if (n <= 1) {
            isPrime = false;
        } else {
            for (int i = 2; i * i <= n; i++) {
                if (n % i == 0) {
                    isPrime = false;
                    break;
                }
            }
        }

        if (isPrime)
            primeCount++;
        else if (n > 1)
            compositeCount++;
    }

    cout << "Count of prime numbers = " << primeCount << endl;
    cout << "Count of composite numbers = " << compositeCount;

    return 0;
}
