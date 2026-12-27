// Lab 06 Task 4: Modular programming in three files
// Files: task4.cpp (this main file), mathutil.h, mathutil.cpp
// Build command: g++ -std=c++20 -Wall -Wextra task4.cpp mathutil.cpp -o task4
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iostream>

#include "mathutil.h"

int main() {
    int n = 0;
    std::cout << "Enter n (0 to 20): ";
    std::cin >> n;

    if (n < 0 || n > 20) {
        std::cout << "Please enter a number from 0 to 20.\n";
        return 1;
    }

    std::cout << "factorial(" << n << ") = " << factorial(n) << "\n";
    std::cout << "fibonacci(" << n << ") = " << fibonacci(n) << "\n";
    return 0;
}
