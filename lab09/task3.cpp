// Lab 09 Task 3: Dynamic 2-D array - create, fill, print, free
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iomanip>
#include <iostream>

int main() {
    int rows = 0;
    int cols = 0;
    std::cout << "Enter rows and columns: ";
    std::cin >> rows >> cols;

    if (rows < 1 || cols < 1) {
        std::cout << "Rows and columns must be greater than 0.\n";
        return 1;
    }

    // Step 1: allocate an array of row pointers on the heap.
    int** matrix = new int*[rows];
    // Step 2: allocate each row.
    for (int i = 0; i < rows; ++i) {
        matrix[i] = new int[cols];
    }

    std::cout << "Enter " << rows * cols << " values row by row:\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cin >> matrix[i][j];
        }
    }

    std::cout << "Dynamic 2-D array:\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << std::setw(5) << matrix[i][j];
        }
        std::cout << "\n";
    }

    // Free memory in reverse order: first every row,
    // then the array of row pointers. This avoids a memory leak.
    for (int i = 0; i < rows; ++i) {
        delete[] matrix[i];
    }
    delete[] matrix;
    matrix = nullptr;

    std::cout << "All dynamic memory has been freed.\n";
    return 0;
}
