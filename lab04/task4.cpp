// lab04/task4_guessing_game.cpp
#include <cstdlib>
#include <ctime>
#include <iostream>

int main() {
    // Random seed set karein current time se
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    int secretNumber = (std::rand() % 100) + 1; // 1 se 100 tak random number

    constexpr int kMaxAttempts = 7;
    int guess = 0;
    bool hasWon = false;

    std::cout << "=========================================\n";
    std::cout << "     Welcome to the Number Guessing Game!\n";
    std::cout << "  I have chosen a secret number (1 to 100).\n";
    std::cout << "       You have at most 7 attempts!\n";
    std::cout << "=========================================\n";

    for (int attempt = 1; attempt <= kMaxAttempts; ++attempt) {
        std::cout << "\nAttempt " << attempt << " of " << kMaxAttempts << " -> Enter your guess: ";
        if (!(std::cin >> guess)) {
            std::cerr << "Invalid input! Terminating game.\n";
            return 1;
        }

        if (guess == secretNumber) {
            std::cout << "Congratulations! You guessed the correct number (" 
                      << secretNumber << ") in " << attempt << " attempts!\n";
            hasWon = true;
            break; // Jeet gaye to mazeed attempts ki zaroorat nahi
        } else if (guess > secretNumber) {
            std::cout << "Too high! Try a smaller number.\n";
        } else {
            std::cout << "Too low! Try a larger number.\n";
        }
    }

    if (!hasWon) {
        std::cout << "\nGame Over! You used all 7 attempts.\n";
        std::cout << "The secret number was: " << secretNumber << "\n";
    }

    return 0;
}