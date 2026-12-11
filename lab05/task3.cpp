// lab05/task3_quotient_remainder.cpp
#include <iostream>

// Returns both quotient and remainder through reference parameters
bool divideNumbers(int dividend, int divisor, int& quotient, int& remainder) {
    if (divisor == 0) {
        std::cerr << "Error: Division by zero is undefined.\n";
        return false;
    }
    quotient = dividend / divisor;
    remainder = dividend % divisor;
    return true;
}

int main() {
    int dividend = 0;
    int divisor = 0;

    std::cout << "Enter dividend: ";
    if (!(std::cin >> dividend)) {
        std::cerr << "Invalid dividend.\n";
        return 1;
    }

    std::cout << "Enter divisor: ";
    if (!(std::cin >> divisor)) {
        std::cerr << "Invalid divisor.\n";
        return 1;
    }

    int q = 0;
    int r = 0;

    if (divideNumbers(dividend, divisor, q, r)) {
        std::cout << "\n--- Division Result ---\n";
        std::cout << "Dividend:  " << dividend << "\n";
        std::cout << "Divisor:   " << divisor << "\n";
        std::cout << "Quotient:  " << q << "\n";
        std::cout << "Remainder: " << r << "\n";
        std::cout << "Verification: (" << divisor << " * " << q << ") + " 
                  << r << " = " << (divisor * q + r) << "\n";
    }

    return 0;
}