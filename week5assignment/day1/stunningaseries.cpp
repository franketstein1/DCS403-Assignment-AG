#include <iostream>
using namespace std;

int sum(int n) {
    if (n == 0) 
        return 0;
    else
        return n + sum(n - 1);
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    cout << "Sum of series from 1 to " << n << " is " << sum(n) << endl;
    return 0;
}

