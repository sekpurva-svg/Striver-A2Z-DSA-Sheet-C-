#include<bits/stdc++.h>
using namespace std;

void f(long long p) {
    for (long long i=1;i<=p;i++) {
        if(p%i==0){
            cout << i << " ";
        }
    }
}



int main () {
    long long p;
    cin >> p;
    f(p);
    return 0;
}