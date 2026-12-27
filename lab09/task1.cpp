// Lab 09 Task 1: Swap two values using pointers
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iostream>

// Swaps the values stored at the two addresses.
// *a means "the value at address a".
void swapValues(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 0;
    int y = 0;
    std::cout << "Enter first value: ";
    std::cin >> x;
    std::cout << "Enter second value: ";
    std::cin >> y;

    std::cout << "Before swap: x = " << x << ", y = " << y << "\n";
    swapValues(&x, &y);  // &x is the address of x
    std::cout << "After swap:  x = " << x << ", y = " << y << "\n";
    return 0;
}
