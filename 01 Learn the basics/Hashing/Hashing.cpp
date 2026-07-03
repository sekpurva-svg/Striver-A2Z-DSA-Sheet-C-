#include<bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    int arr[n];

    // Array Input
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Hash Array
    int hash[13] = {0};

    // Frequency Store
    for(int i = 0; i < n; i++) {
        hash[arr[i]]++;
    }

    // Number of Queries
    int q;
    cin >> q;

    while(q--) {

        int number;
        cin >> number;

        cout << hash[number] << endl;
    }

    return 0;
}