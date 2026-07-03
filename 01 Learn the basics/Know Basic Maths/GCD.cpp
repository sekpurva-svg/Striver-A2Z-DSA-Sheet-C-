#include <iostream>
#include <cstdlib>
using namespace std;

int gcd(int a, int b) {
	a = abs(a);
	b = abs(b);
	while (b != 0) {
		int t = a % b;
		a = b;
		b = t;
	}
	return a;
}

int main() {
	int a, b;
	if (!(cin >> a >> b)) return 0;
	cout << gcd(a, b) << '\n';
	return 0;
}

