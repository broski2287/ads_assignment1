#include <iostream>
using namespace std;

long long G(int n, long long p, long long q, int &calls) {
    calls++;
    if (n == 0) return p;
    if (n == 1) return q;
    return G(n - 1, p, q, calls) + G(n - 2, p, q, calls);
}

int main() {
    int n;
    long long p, q;
    cin >> p >> q >> n;
    if (n < 0) {
        cout << "Invalid n\n";
        return 0;
    }
    int calls = 0;
    cout << G(n, p, q, calls) << " (calls: " << calls << ")\n";
    return 0;
}

/*
Task 4 notes:
- Pure recursion without memoization recomputes subproblems many times.
- Call count grows exponentially (like Fibonacci, ~phi^n).
- Speed up by saving already computed values in an array.
*/
