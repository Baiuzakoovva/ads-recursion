#include <iostream>
using namespace std;

long long calls = 0;

long long G(int n, long long p, long long q) {
    calls++;
    if (n == 0) return p;
    if (n == 1) return q;
    return G(n - 1, p, q) + G(n - 2, p, q);
}

int main() {
    long long p, q;
    int n;
    cin >> p >> q >> n;

    cout << "G(" << n << ") = " << G(n, p, q) << " (calls: " << calls << ")\n";
    calls = 0;
    cout << "G(20) [0,1] = " << G(20, 0, 1) << " (calls: " << calls << ")\n";
    calls = 0;
    cout << "G(20) [2,5] = " << G(20, 2, 5) << " (calls: " << calls << ")\n";
}
