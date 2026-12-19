//Prime Number Check
// (A prime number is a whole number greater than 1 that has only two factors (or divisors): 1 and the number itself.
//  For example, 7 is a prime number because its only factors are 1 and 7.
//  Numbers that have more than two factors are called composite numbers.
//  1 is not prime: The number 1 is not considered prime because it only has one factor (itself).
//  Examples: The first few prime numbers are 2, 3, 5, 7, 11, 13, 17, and 19. )

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n <= 1) {
        cout << n << " is not a prime number." << endl;
        return 0;
    }

    bool isPrime = true;

    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) {
            isPrime = false;
            break;
        }
    }

    if (isPrime) {
        cout << n << " is a prime number." << endl;
    } else {
        cout << n << " is not a prime number." << endl;
    }

    return 0;
}

