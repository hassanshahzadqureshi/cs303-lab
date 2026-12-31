// Lab 11 Task 4: Copy one file to another, converting text to upper case
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <cctype>
#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ifstream in("input.txt");
    if (!in) {
        cout << "input.txt could not be opened.\n";
        return 1;
    }

    ofstream out("output.txt");
    if (!out) {
        cout << "output.txt could not be opened.\n";
        return 1;
    }

    char ch;
    while (in.get(ch)) {
        out << char(toupper(ch));
    }

    in.close();
    out.close();

    cout << "File copied to output.txt in upper case.\n";
    return 0;
}