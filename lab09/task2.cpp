// Lab 09 Task 2: Maximum element using only pointer arithmetic
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iostream>

int main() {
    const int kMaxSize = 100;
    int values[kMaxSize];
    int n = 0;

    std::cout << "How many values (1 to 100)? ";
    std::cin >> n;

    if (n < 1 || n > kMaxSize) {
        std::cout << "Please enter a number from 1 to 100.\n";
        return 1;
    }

    for (int i = 0; i < n; ++i) {
        std::cout << "Enter value " << i + 1 << ": ";
        std::cin >> values[i];
    }

    // No index brackets below: *(p + i) reaches element i,
    // because p points to the first element.
    int* p = values;
    int* maxPtr = p;
    for (int i = 1; i < n; ++i) {
        if (*(p + i) > *maxPtr) {
            maxPtr = p + i;
        }
    }

    std::cout << "Maximum value: " << *maxPtr << "\n";
    std::cout << "It is at index: " << (maxPtr - p) << "\n";
    return 0;
}
