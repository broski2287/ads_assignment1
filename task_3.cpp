#include <iostream>
using namespace std;

long long fixMod(long long x, long long m) {
    long long r = x % m;
    return (r < 0) ? r + m : r;
}

long long powSlow(long long a, long long n, long long m, int &calls) {
    calls++;
    if (n == 0) return fixMod(1, m);
    a = fixMod(a, m);
    return fixMod(a * powSlow(a, n - 1, m, calls), m);
}

long long powFast(long long a, long long n, long long m, int &calls) {
    calls++;
    if (n == 0) return fixMod(1, m);
    a = fixMod(a, m);
    long long half = powFast(a, n / 2, m, calls);
    long long res = fixMod(half * half, m);
    if (n % 2 == 1) res = fixMod(res * a, m);
    return res;
}

int main() {
    long long a, n, m;
    cin >> a >> n >> m;
    if (m <= 0 || n < 0) {
        cout << "Invalid input\n";
        return 0;
    }
    int c1 = 0, c2 = 0;
    cout << "Slow: " << powSlow(a, n, m, c1) << " (calls: " << c1 << ")\n";
    cout << "Fast: " << powFast(a, n, m, c2) << " (calls: " << c2 << ")\n";
    return 0;
}

/*
Task 3 notes:
- Slow power does n + 1 calls (linear), fast power does ~log2(n) calls.
- For n = 1,000,000 powSlow causes stack overflow due to deep recursion.
- fixMod keeps remainder non-negative.
*/
