// Lab 06 Task 2: Tower of Hanoi - print moves and count them
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iostream>

// Moves n disks from 'from' rod to 'to' rod using 'helper' rod.
// moves counts every disk movement.
void towerOfHanoi(int n, char from, char to, char helper, long long& moves) {
    if (n == 0) {  // Base case: no disk to move
        return;
    }
    towerOfHanoi(n - 1, from, helper, to, moves);
    std::cout << "Move disk " << n << " from " << from << " to " << to << "\n";
    ++moves;
    towerOfHanoi(n - 1, helper, to, from, moves);
}

int main() {
    int n = 0;
    std::cout << "Enter number of disks (1 to 10): ";
    std::cin >> n;

    if (n < 1 || n > 10) {
        std::cout << "Please enter a number from 1 to 10.\n";
        return 1;
    }

    long long moves = 0;
    towerOfHanoi(n, 'A', 'C', 'B', moves);
    std::cout << "Total moves: " << moves << "\n";
    return 0;
}
