// Lab 06 Task 3: Compare recursive and iterative Fibonacci time
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <chrono>
#include <iostream>

// Naive recursive Fibonacci: the same smaller values are
// calculated again and again, so it becomes very slow.
long long fibRecursive(int n) {
    if (n < 2) {  // Base cases: fib(0)=0, fib(1)=1
        return n;
    }
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

// Iterative Fibonacci: each value is calculated only once.
long long fibIterative(int n) {
    long long a = 0;
    long long b = 1;
    for (int i = 0; i < n; ++i) {
        long long next = a + b;
        a = b;
        b = next;
    }
    return a;
}

int main() {
    int n = 0;
    std::cout << "Enter n (0 to 40, try 35 for a clear time difference): ";
    std::cin >> n;

    if (n < 0 || n > 40) {
        std::cout << "Please enter a number from 0 to 40.\n";
        return 1;
    }

    auto start1 = std::chrono::steady_clock::now();
    long long result1 = fibRecursive(n);
    auto end1 = std::chrono::steady_clock::now();
    auto time1 = std::chrono::duration_cast<std::chrono::microseconds>(end1 - start1);

    auto start2 = std::chrono::steady_clock::now();
    long long result2 = fibIterative(n);
    auto end2 = std::chrono::steady_clock::now();
    auto time2 = std::chrono::duration_cast<std::chrono::microseconds>(end2 - start2);

    std::cout << "Recursive: fib(" << n << ") = " << result1
              << ", time = " << time1.count() << " microseconds\n";
    std::cout << "Iterative: fib(" << n << ") = " << result2
              << ", time = " << time2.count() << " microseconds\n";
    std::cout << "Reason: recursive Fibonacci repeats the same calculations "
                 "many times, while iterative calculates each value once.\n";
    return 0;
}
