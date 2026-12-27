// Lab 07 Task 4: Reverse an array in place, without a second array
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iostream>
#include <utility>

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

    // Two pointers meet in the middle: swap first with last,
    // second with second-last, and so on. No second array is used.
    int left = 0;
    int right = n - 1;
    while (left < right) {
        std::swap(values[left], values[right]);
        ++left;
        --right;
    }

    std::cout << "Reversed array:";
    for (int i = 0; i < n; ++i) {
        std::cout << " " << values[i];
    }
    std::cout << "\n";
    return 0;
}
