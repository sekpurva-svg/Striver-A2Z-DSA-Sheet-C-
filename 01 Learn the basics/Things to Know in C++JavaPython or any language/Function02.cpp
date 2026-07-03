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

/*
int main() {
    int num1, num2;
    cin >> num1 >> num2;
    int minmum = min(num1,num2);
    cout << "Minimum: " << minmum << endl;
    return 0;
}
    */

    int max (int num1,int num2) {
        if(num1>=num2) {
            return num1;
        } else {
            return num2;
        }
    }

    int main() {
        int num1, num2;
        cin >> num1 >> num2;
        int maximum = max(num1,num2);
        cout << "Maximum: " << maximum << endl;
        return 0;
    }