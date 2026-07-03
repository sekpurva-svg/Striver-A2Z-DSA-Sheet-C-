#include<bits/stdc++.h>
using namespace std;
/*
int main () {
    int x;
    cin >> x;

    int r=0;

    while (x>0)
    {
        int y=x%10;
        r=r*10+y;
        x=x/10;
    }
    cout << r;

    return 0;
    
}
*/
int main () {
    int p;
    cin >> p;

    int w=0;

    while (p>0) {
        int s=p%10;
        w=w*10+s;
        p=p/10;
    }
    cout << w;
    return 0;
}


