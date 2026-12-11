// lab05/task1_math_functions.cpp
#include <cassert>
#include <cmath>
#include <iostream>

// Function 1: Check if a number is prime
bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

// Function 2: Greatest Common Divisor (Euclidean algorithm)
int gcd(int a, int b) {
    a = std::abs(a);
    b = std::abs(b);
    while (b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

// Function 3: Integer exponentiation (base^exp)
long long power(int base, int exp) {
    if (exp < 0) {
        return 0; // Handled as integer truncation for negative exponents
    }
    long long result = 1;
    for (int i = 0; i < exp; ++i) {
        result *= base;
    }
    return result;
}

int main() {
    std::cout << "Running automated unit tests with assert...\n";

    // --- Tests for isPrime ---
    assert(!isPrime(-5));
    assert(!isPrime(0));
    assert(!isPrime(1));
    assert(isPrime(2));
    assert(isPrime(13));
    assert(!isPrime(15));
    assert(isPrime(97));

    // --- Tests for gcd ---
    assert(gcd(12, 8) == 4);
    assert(gcd(17, 5) == 1);
    assert(gcd(100, 25) == 25);
    assert(gcd(0, 5) == 5);

    // --- Tests for power ---
    assert(power(2, 0) == 1);
    assert(power(2, 5) == 32);
    assert(power(5, 3) == 125);
    assert(power(10, 4) == 10000);

    std::cout << "All automated assert tests passed successfully!\n\n";

    // Interactive Demo
    int a = 24, b = 36;
    std::cout << "gcd(" << a << ", " << b << ") = " << gcd(a, b) << "\n";
    std::cout << "power(3, 4) = " << power(3, 4) << "\n";
    std::cout << "isPrime(29) = " << (isPrime(29) ? "true" : "false") << "\n";

    return 0;
}