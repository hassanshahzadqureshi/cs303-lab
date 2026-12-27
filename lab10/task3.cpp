// Lab 10 Task 3: Nested structure for registration date;
// print farmers registered in 2026
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>

// Date is nested inside Farmer: one structure inside another.
struct Date {
    int day;
    int month;
    int year;
};

struct Farmer {
    int id;
    std::string name;
    std::string district;
    double acres;
    Date registration;  // Nested structure member
};

int main() {
    std::vector<Farmer> farmers = {
        {1, "Ahmed", "Multan", 12.5, {12, 1, 2026}},
        {2, "Sana", "Vehari", 4.0, {5, 3, 2025}},
        {3, "Bilal", "Lodhran", 25.0, {20, 6, 2026}},
        {4, "Fatima", "Multan", 8.5, {15, 9, 2024}},
        {5, "Ali", "Khanewal", 15.0, {1, 11, 2026}},
    };

    std::cout << "Farmers registered in 2026:\n";
    for (const Farmer& farmer : farmers) {
        if (farmer.registration.year == 2026) {
            std::cout << std::setw(4) << farmer.id
                      << std::setw(10) << farmer.name
                      << std::setw(12) << farmer.district
                      << std::setw(8) << std::fixed << std::setprecision(1)
                      << farmer.acres << " acres, registered "
                      << farmer.registration.day << "-"
                      << farmer.registration.month << "-"
                      << farmer.registration.year << "\n";
        }
    }
    return 0;
}
