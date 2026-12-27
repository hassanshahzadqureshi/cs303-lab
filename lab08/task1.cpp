// Lab 08 Task 1: Transpose of a matrix (rows become columns)
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iomanip>
#include <iostream>

int main() {
    const int kMaxSize = 10;
    int matrix[kMaxSize][kMaxSize];
    int rows = 0;
    int cols = 0;

    std::cout << "Enter rows and columns (1 to 10 each): ";
    std::cin >> rows >> cols;

    if (rows < 1 || rows > kMaxSize || cols < 1 || cols > kMaxSize) {
        std::cout << "Rows and columns must be from 1 to 10.\n";
        return 1;
    }

    std::cout << "Enter " << rows * cols << " values row by row:\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cin >> matrix[i][j];
        }
    }

    std::cout << "Original matrix:\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << std::setw(5) << matrix[i][j];
        }
        std::cout << "\n";
    }

    // Transpose: element at [i][j] moves to [j][i],
    // so we print column by column.
    std::cout << "Transpose matrix:\n";
    for (int j = 0; j < cols; ++j) {
        for (int i = 0; i < rows; ++i) {
            std::cout << std::setw(5) << matrix[i][j];
        }
        std::cout << "\n";
    }
    return 0;
}
