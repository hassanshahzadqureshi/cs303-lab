// lab04/task2_patterns.cpp
#include <iostream>

int main() {
    int n = 0;
    std::cout << "Enter number of rows (n): ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Error: Please enter a positive integer.\n";
        return 1;
    }

    // --- 1. Right-Angled Triangle ---
    std::cout << "\n1. Right-Angled Triangle:\n";
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= i; ++j) {
            std::cout << "* ";
        }
        std::cout << "\n";
    }

    // --- 2. Centered Pyramid ---
    std::cout << "\n2. Full Pyramid:\n";
    for (int i = 1; i <= n; ++i) {
        // Spaces print karein: (n - i)
        for (int space = 1; space <= n - i; ++space) {
            std::cout << " ";
        }
        // Stars print karein: (2 * i - 1)
        for (int star = 1; star <= (2 * i - 1); ++star) {
            std::cout << "*";
        }
        std::cout << "\n";
    }

    return 0;
}