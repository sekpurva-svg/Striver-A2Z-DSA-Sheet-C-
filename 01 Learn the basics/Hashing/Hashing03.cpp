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

    // Unordered Map
    unordered_map<int, int> mpp;

    // Frequency Store
    for(int i = 0; i < n; i++) {
        mpp[arr[i]]++;
    }

    int q;
    cin >> q;

    while(q--) {

        int number;
        cin >> number;

        cout << mpp[number] << endl;
    }

    return 0;
}