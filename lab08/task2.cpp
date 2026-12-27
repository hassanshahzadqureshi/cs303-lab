// Lab 08 Task 2: Multiply two matrices, checking dimensions first
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iomanip>
#include <iostream>

int main() {
    const int kMaxSize = 10;
    int a[kMaxSize][kMaxSize];
    int b[kMaxSize][kMaxSize];
    int result[kMaxSize][kMaxSize] = {};
    int rows1 = 0, cols1 = 0, rows2 = 0, cols2 = 0;

    std::cout << "Enter rows and columns of first matrix: ";
    std::cin >> rows1 >> cols1;
    std::cout << "Enter " << rows1 * cols1 << " values row by row:\n";
    for (int i = 0; i < rows1; ++i) {
        for (int j = 0; j < cols1; ++j) {
            std::cin >> a[i][j];
        }
    }

    std::cout << "Enter rows and columns of second matrix: ";
    std::cin >> rows2 >> cols2;

    // Multiplication is possible only when columns of the first
    // matrix equal rows of the second matrix.
    if (cols1 != rows2) {
        std::cout << "Multiplication not possible: columns of first matrix ("
                  << cols1 << ") must equal rows of second matrix ("
                  << rows2 << ").\n";
        return 1;
    }

    std::cout << "Enter " << rows2 * cols2 << " values row by row:\n";
    for (int i = 0; i < rows2; ++i) {
        for (int j = 0; j < cols2; ++j) {
            std::cin >> b[i][j];
        }
    }

    for (int i = 0; i < rows1; ++i) {
        for (int j = 0; j < cols2; ++j) {
            for (int k = 0; k < cols1; ++k) {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    std::cout << "Result matrix (" << rows1 << "x" << cols2 << "):\n";
    for (int i = 0; i < rows1; ++i) {
        for (int j = 0; j < cols2; ++j) {
            std::cout << std::setw(6) << result[i][j];
        }
        std::cout << "\n";
    }
    return 0;
}
