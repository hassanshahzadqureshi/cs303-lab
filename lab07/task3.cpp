// Lab 07 Task 3: Bubble sort and count the number of swaps
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iostream>
#include <utility>
#include <vector>

int main() {
    int n = 0;
    std::cout << "How many values? ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "Number of values must be greater than 0.\n";
        return 1;
    }

    std::vector<int> values(n);
    for (int i = 0; i < n; ++i) {
        std::cout << "Enter value " << i + 1 << ": ";
        std::cin >> values[i];
    }

    long long swaps = 0;
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - 1 - i; ++j) {
            if (values[j] > values[j + 1]) {
                std::swap(values[j], values[j + 1]);
                ++swaps;
            }
        }
    }

    std::cout << "Sorted values:";
    for (int value : values) {
        std::cout << " " << value;
    }
    std::cout << "\nTotal swaps: " << swaps << "\n";
    return 0;
}
