// lab05/task4_variable_scope.cpp
#include <iostream>

// Global variable
int value = 100;

void printGlobal() {
    std::cout << "[Inside printGlobal()] Global value: " << value << "\n";
}

int main() {
    std::cout << "--- Variable Scope Demonstration ---\n";
    printGlobal();

    // Local variable with the exact same name as the global variable
    int value = 50;

    std::cout << "\n[Inside main()]:\n";
    std::cout << "Local 'value' (shadows global): " << value << "\n";
    std::cout << "Global 'value' (using ::value): " << ::value << "\n";

    // Inner block scope demonstration
    {
        int value = 10; // Shadows both outer local and global value
        std::cout << "\n[Inside nested block scope]:\n";
        std::cout << "Block-level 'value':          " << value << "\n";
        std::cout << "Global 'value' (using ::value): " << ::value << "\n";
    }

    std::cout << "\n[Back in main() after block exit]:\n";
    std::cout << "Local 'value': " << value << "\n";

    return 0;
}