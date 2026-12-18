
#include <iostream>
using namespace std;

long long calls = 0;

long long climb(int n) {
    calls++;

    if (n == 0) return 1;
    if (n < 0) return 0;

    return climb(n - 1)
         + climb(n - 2)
         + climb(n - 3);
}

int main() {
    int n;
    cin >> n;

    if (n < 0) {
        cout << "Invalid input" << endl;
        return 0;
    }

    calls = 0;

    cout << "Ways: " << climb(n) << endl;
    cout << "Calls: " << calls << endl;

    return 0;
}
