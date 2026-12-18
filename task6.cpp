#include <iostream>
using namespace std;

long long moves = 0, calls = 0;

void hanoi(int n, char from, char aux, char to) {
    calls++;
    if (n == 0) return;
    hanoi(n - 1, from, to, aux);
    moves++;
    cout << "disk " << n << ": " << from << " -> " << to << "\n";
    hanoi(n - 1, aux, from, to);
}

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 0;
    hanoi(n, 'A', 'B', 'C');
    cout << moves << " (calls: " << calls << ")\n";
}
