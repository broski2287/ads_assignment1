#include <iostream>
using namespace std;

void hanoi(int n, char from, char aux, char to, int &moves, int &calls) {
    calls++;
    if (n <= 0) return;
    hanoi(n - 1, from, to, aux, moves, calls);
    moves++;
    cout << "disk " << n << ": " << from << "->" << to << "\n";
    hanoi(n - 1, aux, from, to, moves, calls);
}

int main() {
    int n;
    cin >> n;
    int moves = 0, calls = 0;
    hanoi(n, 'A', 'B', 'C', moves, calls);
    cout << moves << " (calls: " << calls << ")\n";
    return 0;
}

/*
Task 6 notes:
- Moves n - 1 disks away, moves biggest disk, then brings n - 1 back.
- Total moves = 2^n - 1.
- Disk k moves 2^(n - k) times; for n = 10 and disk 3 it is 2^7 = 128.
*/
