// Lab 07 Task 1: Read n marks into a vector and print marks above average
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iostream>
#include <vector>

int main() {
    int n = 0;
    std::cout << "How many marks? ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "Number of marks must be greater than 0.\n";
        return 1;
    }

    std::vector<double> marks(n);
    double total = 0;
    for (int i = 0; i < n; ++i) {
        std::cout << "Enter mark " << i + 1 << ": ";
        std::cin >> marks[i];
        total += marks[i];
    }

    double average = total / n;
    std::cout << "Average marks: " << average << "\n";
    std::cout << "Marks above average:";
    bool found = false;
    for (double mark : marks) {
        if (mark > average) {
            std::cout << " " << mark;
            found = true;
        }
    }
    if (!found) {
        std::cout << " none";
    }
    std::cout << "\n";
    return 0;
}
