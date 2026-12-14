#include <iostream>
using namespace std;

void mystery(int n, int &calls) {
    calls++;
    if (n <= 0) {
        cout << n << "\n";
        return;
    }
    mystery(n - 2, calls);
    cout << n << "\n";
}

int main() {
    int v;
    cin >> v;
    int calls = 0;
    mystery(v + 3, calls);
    cout << "(calls: " << calls << ")\n";
    return 0;
}

/*
Task 5 notes:
- Task 5 is handwritten on paper (call stack of Task 1 for x in base 10 + mystery(v + 3)).
- Assumes braces around the base case in mystery so recursion runs and prints on unwind.
- Counts recursive calls in mystery.
*/
