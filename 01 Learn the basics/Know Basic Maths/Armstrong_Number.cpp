#include<bits/stdc++.h>
using namespace std;

int main() {
    int p;
    cin >> p;

    int c = p;
    int sum = 0;

    while (p > 0) {
        int s = p % 10;
        sum = sum + (s * s * s);
        p = p / 10;
    }

    if (sum == c)
        cout << "true";
    else
        cout << "false";

    return 0;
}