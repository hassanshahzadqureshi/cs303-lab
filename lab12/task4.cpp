// Lab 12 Task 4: Refactored marks statistics program
// Same behaviour as the fixed Task 1 program, but split into functions.
// Built-in tests prove all tests still pass after refactoring.
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <cassert>
#include <iostream>
using namespace std;

// ---------- Functions (each does one job) ----------

char grade(int marks) {
    if (marks >= 80) return 'A';
    if (marks >= 70) return 'B';
    if (marks >= 60) return 'C';
    if (marks >= 50) return 'D';
    return 'F';
}

int calculateTotal(int marks[], int count) {
    int total = 0;
    for (int i = 0; i < count; i++) total += marks[i];
    return total;
}

double calculateAverage(int marks[], int count) {
    return double(calculateTotal(marks, count)) / count;
}

int findHighest(int marks[], int count) {
    int highest = marks[0];
    for (int i = 1; i < count; i++)
        if (marks[i] > highest) highest = marks[i];
    return highest;
}

int findLowest(int marks[], int count) {
    int lowest = marks[0];
    for (int i = 1; i < count; i++)
        if (marks[i] < lowest) lowest = marks[i];
    return lowest;
}

int countPass(int marks[], int count) {
    int pass = 0;
    for (int i = 0; i < count; i++)
        if (marks[i] >= 50) pass++;
    return pass;
}

// ---------- Tests: same test cases as Task 2, plus statistics ----------

void runTests() {
    // Grade function tests, including boundary values (Task 2)
    int testMarks[] =   {0,   49,  50,  55,  59,  60,  69,  70,  75,  79,  80,  85,  99,  100};
    char expected[] =   {'F', 'F', 'D', 'D', 'D', 'C', 'C', 'B', 'B', 'B', 'A', 'A', 'A', 'A'};
    int totalTests = 14;

    for (int i = 0; i < totalTests; i++)
        assert(grade(testMarks[i]) == expected[i]);

    // Statistics tests with the Task 1 sample data
    int sample[] = {80, 90, 50, 40, 100};
    assert(calculateTotal(sample, 5) == 360);
    assert(calculateAverage(sample, 5) == 72.0);
    assert(findHighest(sample, 5) == 100);
    assert(findLowest(sample, 5) == 40);
    assert(countPass(sample, 5) == 4);

    cout << "All tests passed: " << totalTests
         << " grade tests + 5 statistics tests.\n\n";
}

// ---------- Main program ----------

int main() {
    runTests();

    int count;
    cout << "Enter number of students: ";
    cin >> count;

    if (count <= 0) {
        cout << "No students. Nothing to calculate.\n";
        return 0;
    }

    int marks[100];
    for (int i = 0; i < count; i++) {
        cout << "Enter marks of student " << i + 1 << ": ";
        cin >> marks[i];
    }

    int pass = countPass(marks, count);

    cout << "\nTotal: " << calculateTotal(marks, count) << "\n";
    cout << "Average: " << calculateAverage(marks, count) << "\n";
    cout << "Highest: " << findHighest(marks, count) << "\n";
    cout << "Lowest: " << findLowest(marks, count) << "\n";
    cout << "Pass: " << pass << "\n";
    cout << "Fail: " << count - pass << "\n";
    return 0;
}
