#include <iostream>
#include <cmath>
using namespace std;

bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return false;
        }
    } // <-- Closes the for loop
    return true;
}

int main() {
    cout << isPrime(7) << endl; // Outputs: 1 (true)
    cout << isPrime(9) << endl; // Outputs: 0 (false)
    return 0;
}