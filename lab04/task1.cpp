// lab04/task1_primes.cpp
#include <iostream>

int main() {
    std::cout << "--- Prime Numbers Between 1 and 200 ---\n";

    int primeCount = 0;

    for (int num = 2; num <= 200; ++num) {
        bool isPrime = true;

        // Check divisibility from 2 up to num / 2 (or i*i <= num)
        for (int i = 2; i * i <= num; ++i) {
            if (num % i == 0) {
                isPrime = false;
                break; // Factor mil gaya, mazeed check karne ki zaroorat nahi
            }
        }

        if (isPrime) {
            std::cout << num << "\t";
            ++primeCount;

            // Har 10 numbers ke baad new line takay output saaf nazar aaye
            if (primeCount % 10 == 0) {
                std::cout << "\n";
            }
        }
    }

    std::cout << "\n\nTotal primes found: " << primeCount << "\n";
    return 0;
}