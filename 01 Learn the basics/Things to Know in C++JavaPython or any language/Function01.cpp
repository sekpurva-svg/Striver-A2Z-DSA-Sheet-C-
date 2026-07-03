#include<bits/stdc++.h>
using namespace std;
// Functions are set of code.which performs something for you
// Functions are used to modularise code
// Functions are used to increase readability
// Functions are used to use same code multiple times
// void -> Which does not return anything
// return
// parameterised
//no parameterised

// Take Two Numbers as input and print their sum using function

int sum(int num1,int num2) {
    int num3 = num1 + num2;
    return num3;
}

int main() {
    int num1, num2;
    cin >> num1 >> num2;
    int res = sum(num1,num2);
    cout << "Sum: " << res << endl;
    return 0;
}