#include <iostream>
using namespace std;

int calls = 0;

long long sumDigits(long long n, int b) {
    calls++;
    if (n == 0) return 0;
    return (n % b) + sumDigits(n / b, b);
}

int main() {
    const long long x = 1045;

    calls = 0;
    cout << "x=" << x << " (base 10): " << sumDigits(x, 10)
         << " | Calls: " << calls << endl;

    calls = 0;
    cout << "x=" << x << " (base 2): " << sumDigits(x, 2)
         << " | Calls: " << calls << endl;

    
    long long n;
    int b;
    if (!(cin >> n >> b)) {
        cout << "Invalid input" << endl;
        return 0;
    }

    if (b < 2) {
        cout << "Base must be >= 2" << endl;
        return 0;
    }

    if (n < 0) {
        n = -n;
    }

    calls = 0;
    cout << sumDigits(n, b) << endl;
    cout << "Calls: " << calls << endl;
    return 0;
}