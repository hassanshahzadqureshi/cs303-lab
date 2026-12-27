// Lab 07 Task 2: Linear search - return index, or -1 if not found
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iostream>
#include <vector>

// Searches values one by one. Returns the first matching index,
// or -1 when the key is not present.
int linearSearch(const std::vector<int>& values, int key) {
    for (std::size_t i = 0; i < values.size(); ++i) {
        if (values[i] == key) {
            return static_cast<int>(i);
        }
    }
    return -1;
}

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

    int key = 0;
    std::cout << "Enter value to search: ";
    std::cin >> key;

    int index = linearSearch(values, key);
    if (index == -1) {
        std::cout << key << " not found. Index: -1\n";
    } else {
        std::cout << key << " found at index " << index << "\n";
    }
    return 0;
}
