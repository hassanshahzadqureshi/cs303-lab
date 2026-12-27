// Lab 10 Task 4: Update a farmer record by ID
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

// Prints one farmer record in a single formatted line.
void printFarmer(const Farmer& farmer) {
    std::cout << std::setw(4) << farmer.id
              << std::setw(10) << farmer.name
              << std::setw(12) << farmer.district
              << std::setw(8) << std::fixed << std::setprecision(1)
              << farmer.acres << " acres\n";
}

int main() {
    std::vector<Farmer> farmers = {
        {1, "Ahmed", "Multan", 12.5},
        {2, "Sana", "Vehari", 4.0},
        {3, "Bilal", "Lodhran", 25.0},
        {4, "Fatima", "Multan", 8.5},
        {5, "Ali", "Khanewal", 15.0},
    };

    int id = 0;
    std::cout << "Enter farmer ID to update: ";
    std::cin >> id;

    bool found = false;
    for (Farmer& farmer : farmers) {  // Reference, so changes are saved
        if (farmer.id == id) {
            std::cout << "Current record:\n";
            printFarmer(farmer);

            double newAcres = 0;
            std::cout << "Enter new land holding (acres): ";
            std::cin >> newAcres;
            farmer.acres = newAcres;

            std::cout << "Updated record:\n";
            printFarmer(farmer);
            found = true;
            break;
        }
    }

    if (!found) {
        std::cout << "No farmer found with ID " << id << ".\n";
    }
    return 0;
}
