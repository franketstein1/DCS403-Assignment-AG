#include <iostream>
using namespace std;

int gcdRecursive(int m, int n) {
    if (n == 0)   // safety base case
        return m;

    if (m % n == 0)
        return n;

    return gcdRecursive(n, m % n);
}

int main() {
    int a = 24, b = 16;
    int c = 255, d = 25;

    cout << "gcd(24, 16) = " << gcdRecursive(a, b) << endl;
    cout << "gcd(255, 25) = " << gcdRecursive(c, d) << endl;

    return 0;
}

