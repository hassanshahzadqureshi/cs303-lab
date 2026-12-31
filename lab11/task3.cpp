// Lab 11 Task 3: Count lines, words and characters in a text file
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    ifstream in("input.txt");
    if (!in) {
        cout << "input.txt could not be opened.\n";
        return 1;
    }

    int lines = 0;
    int words = 0;
    int characters = 0;

    string line;
    while (getline(in, line)) {
        lines++;
        characters += line.length();  // Spaces are counted too

        stringstream ss(line);
        string word;
        while (ss >> word) {
            words++;
        }
    }

    in.close();

    cout << "Lines: " << lines << "\n";
    cout << "Words: " << words << "\n";
    cout << "Characters: " << characters << "\n";
    return 0;
}