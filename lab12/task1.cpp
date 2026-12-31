// Lab 12 Task 1 (FIXED version): Marks statistics
// All five defects fixed. See defect log for details.
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iostream>
using namespace std;

int main() {
    int count;
    cout << "Enter number of students: ";
    cin >> count;

    // Fix 5: stop safely if there are no students (avoids division by zero)
    if (count <= 0) {
        cout << "No students. Nothing to calculate.\n";
        return 0;
    }

    int marks[100];
    for (int i = 0; i < count; i++) {
        cout << "Enter marks of student " << i + 1 << ": ";
        cin >> marks[i];
    }

    int total = 0;
    int highest = marks[0];
    int lowest = marks[0];   // Fix 3: start from first mark, not 0
    int pass = 0;

    // Fix 1: i < count, so the last student is also counted
    for (int i = 0; i < count; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
        if (marks[i] >= 50) pass++;   // Fix 4: 50 marks means pass
    }

    // Fix 2: double division, so 85 / 2 gives 42.5, not 42
    double average = double(total) / count;

    cout << "\nTotal: " << total << "\n";
    cout << "Average: " << average << "\n";
    cout << "Highest: " << highest << "\n";
    cout << "Lowest: " << lowest << "\n";
    cout << "Pass: " << pass << "\n";
    cout << "Fail: " << count - pass << "\n";
    return 0;
}

/*// Lab 12 Task 1 (BUGGY version): Marks statistics
// This program has FIVE seeded defects. Find and fix them.
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iostream>
using namespace std;

int main() {
    int count;
    cout << "Enter number of students: ";
    cin >> count;

    int marks[100];
    for (int i = 0; i < count; i++) {
        cout << "Enter marks of student " << i + 1 << ": ";
        cin >> marks[i];
    }

    int total = 0;
    int highest = 0;
    int lowest = 0;
    int pass = 0;

    for (int i = 0; i < count - 1; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
        if (marks[i] > 50) pass++;
    }

    double average = total / count;

    cout << "\nTotal: " << total << "\n";
    cout << "Average: " << average << "\n";
    cout << "Highest: " << highest << "\n";
    cout << "Lowest: " << lowest << "\n";
    cout << "Pass: " << pass << "\n";
    cout << "Fail: " << count - pass << "\n";
    return 0;
}
*/