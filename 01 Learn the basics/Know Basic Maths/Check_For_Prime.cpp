#include <iostream>
using namespace std;

int main() {
	long long n;
	if (!(cin >> n)) return 0;
	if (n <= 1) {
		cout << "false";
		return 0;
	}
	for (long long i = 2; i * i <= n; ++i) {
		if (n % i == 0) {
			cout << "false";
			return 0;
		}
	}
	cout << "true";
	return 0;
}

