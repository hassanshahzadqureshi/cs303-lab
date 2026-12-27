// Lab 08 Task 4: Count frequency of each letter in a paragraph
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <cctype>
#include <iostream>
#include <string>

int main() {
    std::string paragraph;
    std::cout << "Enter a paragraph: ";
    std::getline(std::cin, paragraph);

    int frequency[26] = {};  // One counter for each letter a-z

    for (char c : paragraph) {
        unsigned char ch = static_cast<unsigned char>(c);
        if (std::isalpha(ch)) {
            char lower = static_cast<char>(std::tolower(ch));
            frequency[lower - 'a']++;
        }
    }

    std::cout << "Letter frequencies (only letters that appear):\n";
    for (int i = 0; i < 26; ++i) {
        if (frequency[i] > 0) {
            std::cout << static_cast<char>('a' + i) << ": "
                      << frequency[i] << "\n";
        }
    }
    return 0;
}
