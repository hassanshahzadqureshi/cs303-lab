// Lab 06 Task 4: Source file - definitions of the functions
// declared in mathutil.h
#include "mathutil.h"

long long factorial(int n) {
    if (n <= 1) {  // Base case
        return 1;
    }
    return n * factorial(n - 1);
}

long long fibonacci(int n) {
    if (n < 2) {  // Base cases
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}
