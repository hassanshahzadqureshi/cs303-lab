// Lab 12 Task 2: Test cases for the grade function
// Includes boundary values: just below and exactly at each grade boundary
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <cassert>
#include <iostream>
using namespace std;

// Grade rules: A >= 80, B >= 70, C >= 60, D >= 50, otherwise F
char grade(int marks) {
    if (marks >= 80) return 'A';
    if (marks >= 70) return 'B';
    if (marks >= 60) return 'C';
    if (marks >= 50) return 'D';
    return 'F';
}

int main() {
    // Test table: marks, expected grade, and why this case was chosen
    int testMarks[] =      {0,   49,  50,  55,  59,  60,  69,  70,  75,  79,  80,  85,  99,  100};
    char expected[] =      {'F', 'F', 'D', 'D', 'D', 'C', 'C', 'B', 'B', 'B', 'A', 'A', 'A', 'A'};
    const char* reason[] = {
        "minimum value",
        "just below D boundary",
        "exactly at D boundary",
        "middle of D range",
        "just below C boundary",
        "exactly at C boundary",
        "just below B boundary",
        "exactly at B boundary",
        "middle of B range",
        "just below A boundary",
        "exactly at A boundary",
        "middle of A range",
        "just below maximum",
        "maximum value"
    };
    int totalTests = 14;
    int passed = 0;

    cout << "Marks  Expected  Actual  Result  Reason\n";
    cout << "------------------------------------------\n";

    for (int i = 0; i < totalTests; i++) {
        char actual = grade(testMarks[i]);
        bool ok = (actual == expected[i]);
        if (ok) passed++;

        cout << testMarks[i] << "\t" << expected[i] << "\t" << actual
             << "\t" << (ok ? "PASS" : "FAIL") << "\t" << reason[i] << "\n";

        // assert stops the program immediately if any test fails
        assert(actual == expected[i]);
    }

    cout << "------------------------------------------\n";
    cout << passed << " / " << totalTests << " tests passed.\n";
    return 0;
}
