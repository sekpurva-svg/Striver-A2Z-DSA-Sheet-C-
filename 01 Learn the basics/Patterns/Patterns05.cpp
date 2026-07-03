/*
For the outer loop, count the no. of lines
for the inner loop, count the no. of columns and connect them somehow to the row
print the "*" in the inner loop
observe the symmetry
*/

/* pattern  *   *   *   *
            *   *   *
            *   *   
            *   
*/
#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 4; i++) {
        for (int j = 4; j >= i; j--) {
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}