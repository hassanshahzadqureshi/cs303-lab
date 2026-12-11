// lab04/task3_factorial_digits.cpp
#include <iostream>

int main() {
    long long num = 0;
    std::cout << "Enter a non-negative integer: ";
    if (!(std::cin >> num) || num < 0) {
        std::cerr << "Error: Input must be a non-negative integer.\n";
        return 1;
    }

    // --- 1. Factorial Calculation ---
    unsigned long long factorial = 1;
    for (long long i = 1; i <= num; ++i) {
        factorial *= i;
    }
    std::cout << num << "! = " << factorial << "\n";

    // --- 2. Sum of Digits Calculation ---
    long long temp = num;
    long long digitSum = 0;

    if (temp == 0) {
        digitSum = 0;
    } else {
        while (temp > 0) {
            digitSum += (temp % 10); // Aakhri digit add karein
            temp /= 10;              // Aakhri digit remove karein
        }
    }

    std::cout << "Sum of digits of " << num << " = " << digitSum << "\n";

    return 0;
}