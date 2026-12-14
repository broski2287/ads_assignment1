#include <iostream>
using namespace std;

int sumDigits(long long n, int b, int &calls) {
    calls++;
    if (n < 0) n = -n;
    if (n < b) return (int)n;
    return (int)(n % b) + sumDigits(n / b, b, calls);
}

int main() {
    long long n;
    int b;
    cin >> n >> b;
    if (b < 2) {
        cout << "Bad base\n";
        return 0;
    }
    int calls = 0;
    int ans = sumDigits(n, b, calls);
    cout << ans << " (calls: " << calls << ")\n";
    return 0;
}

/*
Task 1 notes:
- Base case stops when n < b.
- Handles negative numbers and invalid bases (< 2).
- Counts every recursive call with a reference counter.
*/
