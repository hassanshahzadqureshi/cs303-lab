// Lab 08 Task 3: Palindrome check, ignoring case and spaces
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <cctype>
#include <iostream>
#include <string>

int main() {
    std::string text;
    std::cout << "Enter a word or sentence: ";
    std::getline(std::cin, text);

    // Keep only letters and digits, all in lower case.
    std::string cleaned;
    for (char c : text) {
        unsigned char ch = static_cast<unsigned char>(c);
        if (std::isalnum(ch)) {
            cleaned += static_cast<char>(std::tolower(ch));
        }
    }

    if (cleaned.empty()) {
        std::cout << "Please enter some letters or digits.\n";
        return 1;
    }

    bool isPalindrome = true;
    std::size_t left = 0;
    std::size_t right = cleaned.size() - 1;
    while (left < right) {
        if (cleaned[left] != cleaned[right]) {
            isPalindrome = false;
            break;
        }
        ++left;
        --right;
    }

    if (isPalindrome) {
        std::cout << "\"" << text << "\" is a palindrome.\n";
    } else {
        std::cout << "\"" << text << "\" is not a palindrome.\n";
    }
    return 0;
}
