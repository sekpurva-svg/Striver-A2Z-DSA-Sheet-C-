#include<bits/stdc++.h>
using namespace std;

// String


int main() {
    string x="Striver"; // x can be any value of string eg. x, y, z, a, b, d, m, p, s, anything
    int len = x.size();
    x[len-2] = 'p';     // changing the character of the string to 'p'
    cout << x[len-2];
    return 0;
}