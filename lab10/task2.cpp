// Lab 10 Task 2: Total and average land holding of all farmers
// Hassan Shahzad | Roll No: 2026-UAM-5832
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

int main() {
    std::vector<Farmer> farmers = {
        {1, "Ahmed", "Multan", 12.5},
        {2, "Sana", "Vehari", 4.0},
        {3, "Bilal", "Lodhran", 25.0},
        {4, "Fatima", "Multan", 8.5},
        {5, "Ali", "Khanewal", 15.0},
    };

    std::cout << "Farmer records:\n";
    double total = 0;
    for (const Farmer& farmer : farmers) {
        std::cout << std::setw(4) << farmer.id
                  << std::setw(10) << farmer.name
                  << std::setw(12) << farmer.district
                  << std::setw(8) << std::fixed << std::setprecision(1)
                  << farmer.acres << " acres\n";
        total += farmer.acres;
    }

    double average = total / static_cast<double>(farmers.size());
    std::cout << "Total land holding:   " << std::fixed
              << std::setprecision(1) << total << " acres\n";
    std::cout << "Average land holding: " << std::fixed
              << std::setprecision(1) << average << " acres\n";
    return 0;
}
