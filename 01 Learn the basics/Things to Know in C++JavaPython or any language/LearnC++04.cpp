#include <bits/stdc++.h>
using namespace std;
int main() {
    // string, getline
    // Till The Time We Have Used cin >> s; But This Will Not Work If The String Contains Spaces. So, We Use getline(cin, str); To Get The Whole Line Of Input.
    // Till The Line Break, It Will Take The Input. So, If We Have A String Like "Hello World", It Will Take The Whole String As Input.
    string str;
    getline(cin, str);
    cout << "Value of str is: " << str;
    return 0;
}