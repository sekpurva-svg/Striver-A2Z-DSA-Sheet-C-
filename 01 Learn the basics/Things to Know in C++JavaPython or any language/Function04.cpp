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

                                    //pass by reference

void x(int &num) {               // x can be anything we can write any name for function
    cout << num << endl;
    num += 5;
    cout << num << endl;
    num += 5;
    cout << num << endl;
}
    
int main() {
    int num = 10;
    x(num);                     // x can be anything we can write any name for function
    cout << num << endl;
    return 0;
}