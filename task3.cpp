
#include <iostream>
using namespace std;

long long c1 = 0;
long long c2 = 0;

)
long long powLinear(long long a, long long n, long long m) {
    c1++;

    if (n == 0) return 1 % m;

    __int128 base = (__int128)a % m;
    if (base < 0) base += m;

    long long result = powLinear(a, n - 1, m);

    return (long long)((base * result) % m);
}


long long powFast(long long a, long long n, long long m) {
    c2++;

    if (n == 0) return 1 % m;

    long long h = powFast(a, n / 2, m);

    __int128 base = (__int128)a % m;
    if (base < 0) base += m;

    __int128 r = ((__int128)h * h) % m;

    if (n % 2 == 1) {
        r = (r * base) % m;
    }

    return (long long)r;
}

int main() {
    long long a, n, m;

    cout << "Enter a, n and m: ";

    if (!(cin >> a >> n >> m) || n < 0 || m <= 0) {
        cout << "Invalid input" << endl;
        return 0;
    }

    c1 = 0;
    cout << "Linear result: "
         << powLinear(a, n, m) << endl;
    cout << "Linear calls: " << c1 << endl;

    c2 = 0;
    cout << "Fast result: "
         << powFast(a, n, m) << endl;
    cout << "Fast calls: " << c2 << endl;

    cout << "\n3^1045 mod 1000 = "
         << powFast(3, 1045, 1000) << endl;

    cout << "\nMeasurements:\n";

    c1 = 0;
    powLinear(3, 10, 1000);
    cout << "n = 10, Linear calls: " << c1 << endl;

    c2 = 0;
    powFast(3, 10, 1000);
    cout << "n = 10, Fast calls: " << c2 << endl;

    c1 = 0;
    powLinear(3, 100, 1000);
    cout << "n = 100, Linear calls: " << c1 << endl;

    c2 = 0;
    powFast(3, 100, 1000);
    cout << "n = 100, Fast calls: " << c2 << endl;

    c1 = 0;
    powLinear(3, 1000, 1000);
    cout << "n = 1000, Linear calls: " << c1 << endl;

    c2 = 0;
    powFast(3, 1000, 1000);
    cout << "n = 1000, Fast calls: " << c2 << endl;

    return 0;
}
