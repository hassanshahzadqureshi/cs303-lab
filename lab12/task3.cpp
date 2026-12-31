// Lab 12 Task 3: One logical error and one run-time error, explained
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iostream>
using namespace std;

int main() {
    cout << "LOGICAL ERROR EXAMPLE\n";
    cout << "---------------------\n";
    // Buggy condition was: marks > 50
    // A student with exactly 50 marks was counted as FAIL.
    // The program ran fine, but the answer was wrong.
    int marks = 50;
    cout << "Marks: " << marks << "\n";
    cout << "Buggy condition (marks > 50):  "
         << (marks > 50 ? "Pass" : "Fail") << "  <- wrong\n";
    cout << "Fixed condition (marks >= 50): "
         << (marks >= 50 ? "Pass" : "Fail") << "  <- correct\n";

    cout << "\nRUN-TIME ERROR EXAMPLE\n";
    cout << "----------------------\n";
    // Buggy program divided total / count without checking count.
    // If the user enters 0 students, this is division by zero
    // and the program fails while running.
    int count = 0;
    int total = 0;
    if (count <= 0) {
        cout << "Students: " << count << "\n";
        cout << "Guard check stopped the division by zero safely.\n";
        cout << "Message shown to user: No students. Nothing to calculate.\n";
    } else {
        cout << "Average: " << double(total) / count << "\n";
    }

    return 0;
}
