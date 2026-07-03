/*#include<bits/stdc++.h>
using namespace std;

int main () {
    string a;
    cin >> a;
    int arr[a];
    for (i=0;i<a;i++) {
        cin >> arr[a];
    }

    // Pre Compute
    map<int,int>mpp;
    for<int i=0;i<a;i++> {
        mpp[arr[i]]++;
    }


    int b;
    cin >> b;
    while (b--) {
        int c;
        cin >> c;
        cout << mpp[c] << endl;
    }

    return 0;
}
*/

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

    // Hashing using Map
    map<int, int> mpp;

    for(int i = 0; i < n; i++) {
        mpp[arr[i]]++;
    }

    /* iterate in the map
     for(auto it : mpp) {
        cout << it. first << "->" << it. second << endl;
     }*/


    int q;
    cin >> q;

    while(q--) {

        int number;
        cin >> number;

        cout << mpp[number] << endl;
    }

    return 0;
}