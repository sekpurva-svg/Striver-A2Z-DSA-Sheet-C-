#include <bits/stdc++.h>
using namespace std;

// For Loop

int main() {
    // i = 1
    // i = 2
    // i = 3
    // i = 4
    // i = 5

    int i;
    for (int i = 10; i > 0; i = i - 1) {
        cout << "Striver " << i << endl;
    }

    cout << i << endl;                  // i is not accessible here because it was declared inside the for loop


    return 0;
}