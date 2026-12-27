// Lab 06 Task 1: Recursive binary-to-decimal conversion
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iostream>
#include <string>

// Converts a binary string to decimal, one digit at a time.
// index is the current digit position, starting from 0.
long long binaryToDecimal(const std::string& binary, std::size_t index) {
    if (index == binary.size()) {  // Base case: no digits left
        return 0;
    }
    int digit = binary[index] - '0';
    std::size_t power = binary.size() - 1 - index;
    long long placeValue = 1LL << power;
    return digit * placeValue + binaryToDecimal(binary, index + 1);
}

int main() {
    std::string binary;
    std::cout << "Enter a binary number (only 0 and 1): ";
    std::cin >> binary;

    if (binary.empty() || binary.size() > 30) {
        std::cout << "Invalid binary number.\n";
        return 1;
    }
    for (char c : binary) {
        if (c != '0' && c != '1') {
            std::cout << "Invalid binary number. Use only 0 and 1.\n";
            return 1;
        }
    }

    std::cout << "Binary:  " << binary << "\n";
    std::cout << "Decimal: " << binaryToDecimal(binary, 0) << "\n";
    return 0;
}
