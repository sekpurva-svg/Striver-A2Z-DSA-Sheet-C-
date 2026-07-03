#include<bits/stdc++.h>
using namespace std;

int main () {
    int x, y;
    cin>>x;
    long long r=0;

    while (x!=0){
        y=x%10;
        r=r*10+y;
        x/=10;

        if (r > INT_MAX || r < INT_MIN){
            cout << 0;
            return 0;
        }

    }
    cout << r;
    return 0;
}