/*
For the outer loop, count the no. of lines
for the inner loop, count the no. of columns and connect them somehow to the row
print the "*" in the inner loop
observe the symmetry
*/

/* pattern  4   4   4   4
            3   3   3
            2   2   
            1      
*/
#include <iostream>
using namespace std;

int main() {
    for (int i = 4; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            cout << i << " ";
        }
        cout << endl;
    }
    return 0;
}