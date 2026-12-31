// Lab 11 - Task 2: Read a CSV of student marks and write a report file with grades.
// Name: Hassan Shahzad | Roll No: 2026-UAM-5832

#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    ifstream in("students.csv");
    if (!in) {
        cout << "students.csv could not be opened.\n";
        return 1;
    }

    ofstream out("report.txt");
    if (!out) {
        cout << "report.txt could not be opened.\n";
        return 1;
    }

    out << "Student Report\n";
    out << "----------------\n";

    string line;
    getline(in, line);  // Skip the header line: Name,Marks

    while (getline(in, line)) {
        stringstream ss(line);
        string name;
        string marksText;

        getline(ss, name, ',');   // Read up to the comma
        getline(ss, marksText);   // Read the rest of the line

        int marks = stoi(marksText);  // Convert text "85" to number 85

        char grade;
        if (marks >= 80) grade = 'A';
        else if (marks >= 70) grade = 'B';
        else if (marks >= 60) grade = 'C';
        else if (marks >= 50) grade = 'D';
        else grade = 'F';

        cout << name << "  " << marks << "  Grade: " << grade << "\n";
        out << name << "  " << marks << "  Grade: " << grade << "\n";
    }

    in.close();
    out.close();
    cout << "Report saved in report.txt\n";
    return 0;
}