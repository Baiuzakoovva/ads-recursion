#include <iostream>
using namespace std;

int calls = 0;

long long maxArray(const long long a[], int n) {
    calls++;
    if (n == 1) return a[0];
    long long rest = maxArray(a, n - 1);
    return (a[n - 1] > rest) ? a[n - 1] : rest;
}

int main() {
    int n;
    if (!(cin >> n) || n <= 0) {
        cout << "Invalid input" << endl;
        return 0;
    }

    long long* a = new long long[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    calls = 0;
    cout << maxArray(a, n) << endl;
    cout << "Calls: " << calls << endl;

    delete[] a;
    return 0;
}
