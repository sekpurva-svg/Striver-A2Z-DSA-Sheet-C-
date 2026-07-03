#include<bits/stdc++.h>
using namespace std;
/*
A school has following rules for grading system:
a. Below 25 -F
b. 25 to 44 - E
c. 45 to 49-D
d. 50 to 59-C
e. 60 to 79 -B
f. 80 to 100 -A
Ask user to enter marks and print the corresponding grade.
*/
int main() {
    int marks;
    cin >> marks;
    if (marks < 25) {
        cout << "Grade: F";
    }if (marks >= 25 && marks <= 44) {
        cout << "Grade: E";
    }if (marks >= 45 && marks <= 49) {
        cout << "Grade: D";
    }if (marks >= 50 && marks <= 59) {
        cout << "Grade: C";
    }if (marks >= 60 && marks <= 79) {
        cout << "Grade: B";
    }if (marks >= 80 && marks <= 100) {
        cout << "Grade: A";
    }
    return 0;
}   