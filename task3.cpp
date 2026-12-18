#include <iostream>
using namespace std;

long long c1 = 0, c2 = 0;

long long powLinear(long long a, long long n, long long m) {
    c1++;
    if (n == 0) return 1 % m;
    return (a % m) * powLinear(a, n - 1, m) % m;
}

long long powFast(long long a, long long n, long long m) {
    c2++;
    if (n == 0) return 1 % m;
    long long h = powFast(a, n / 2, m);
    long long r = (h * h) % m;
    return (n % 2) ? (r * (a % m)) % m : r;
}

int main() {
    long long a, n, m;
    cin >> a >> n >> m;

    cout << powLinear(a, n, m) << " (calls: " << c1 << ")\n";
    cout << powFast(a, n, m) << " (calls: " << c2 << ")\n";
    cout << "3^1045 mod 1000 = " << powFast(3, 1045, 1000) << "\n";
}
