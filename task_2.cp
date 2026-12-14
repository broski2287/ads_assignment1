#include <iostream>
using namespace std;

int getMax(int a[], int n, int i, int &calls) {
    calls++;
    if (i == n - 1) return a[i];
    int m = getMax(a, n, i + 1, calls);
    return (a[i] > m) ? a[i] : m;
}

int main() {
    int n;
    cin >> n;
    if (n <= 0) {
        cout << "Empty array\n";
        return 0;
    }
    int* a = new int[n];
    for (int i = 0; i < n; i++) cin >> a[i];

    int calls = 0;
    cout << getMax(a, n, 0, calls) << " (calls: " << calls << ")\n";
    delete[] a;
    return 0;
}

/*
Task 2 notes:
- Moves index i from 0 to n - 1 without loops in recursion.
- Checks for empty array (n <= 0) to avoid crash.
- Compares current element with the max of the rest.
*/
