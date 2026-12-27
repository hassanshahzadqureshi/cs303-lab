// Lab 10 Task 1: Find all farmers from a given district
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <cctype>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>

struct Farmer {
    int id;
    std::string name;
    std::string district;
    double acres;
};

// Returns the text in lower case, so "Multan" and "multan" match.
std::string toLower(std::string text) {
    for (char& c : text) {
        c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    }
    return text;
}

int main() {
    std::vector<Farmer> farmers = {
        {1, "Ahmed", "Multan", 12.5},
        {2, "Sana", "Vehari", 4.0},
        {3, "Bilal", "Lodhran", 25.0},
        {4, "Fatima", "Multan", 8.5},
        {5, "Ali", "Khanewal", 15.0},
    };

    std::string district;
    std::cout << "Enter district name: ";
    std::getline(std::cin, district);

    std::cout << "Farmers from " << district << ":\n";
    bool found = false;
    for (const Farmer& farmer : farmers) {
        if (toLower(farmer.district) == toLower(district)) {
            std::cout << std::setw(4) << farmer.id
                      << std::setw(10) << farmer.name
                      << std::setw(12) << farmer.district
                      << std::setw(8) << farmer.acres << " acres\n";
            found = true;
        }
    }
    if (!found) {
        std::cout << "No farmer found from this district.\n";
    }
    return 0;
}
