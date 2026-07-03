/*#include<bits/stdc++.h>
using namespace std;

int main () {
    int p;
    cin >> p;

    int w=0;
    inc c=p;
    while (p>0) {
        int s=p%10;
        w=w*10+s;
        p=p/10;
    }
    if (w==c) cout<<"true";
    else cout<<"false";
    return 0;
}
*/
#include<bits/stdc++.h>
using namespace std;

int main() {
    int p;
    cin >> p;

    int c = p;
    int w = 0;

    while (p > 0) {
        int s = p % 10;
        w = w * 10 + s;
        p = p / 10;
    }

    if (w == c)
        cout << "t";
    else
        cout << "f";

    return 0;
}