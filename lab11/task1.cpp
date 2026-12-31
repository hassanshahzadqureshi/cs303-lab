// Lab 11 - Task 1: Appends daily temperature readings to a log file with a timestamp
// Name: Hassan Shahzad | Roll No: 2026-UAM-5832

#include<iostream>
#include<fstream>
#include <ctime>
#include <iomanip>
using namespace std;

int main() {
    double temperature;
    cout << "Enter temperature: ";
    cin >> temperature;

    ofstream file("temperature_log.txt", ios::app);
    if(!file) {
        cout << "File could not be opened.\n";
        return 1;
    }

    // Get current date and time from the computer clock
    time_t now = time(nullptr);
    tm* localTime = localtime(&now);

    file << put_time(localTime, "%Y-%m-%d %H:%M:%S")  << "  " << temperature << " C\n";
    file.close();

    cout << "Temperature saved in temperature_log.txt\n";
    return 0;
}