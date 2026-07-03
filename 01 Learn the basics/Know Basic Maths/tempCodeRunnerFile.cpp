#include <iostream>
#include <cstdlib>
using namespace std;

int gcd(int a, int b) {
    a = abs(a);
    b = abs(b);
    while (a > 0 && b > 0) {
        if (a > b) a = a % b;
        else b = b % a;
    }
    return (a == 0) ? b : a;
}

int main() {
    int a, b;
    if (!(cin >> a >> b)) return 0;
    cout << gcd(a, b) << '\n';
    return 0;
}
