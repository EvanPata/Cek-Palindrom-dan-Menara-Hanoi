#include <iostream>
#include <string>
using namespace std;


int main() {
	string S;
	cin >> S;
	
	bool palindrom = true;
	int n = S.length();
	
	for (int i = 0; i < n / 2; i++) {
		if (S[i] != S[n - i - 1]) {
			palindrom = false;
			break;
		}
	}
	
	if (palindrom) {
		cout << S << " adalah palindrom" << endl;
	} else {
		cout << S << " bukan palindrom" << endl;
	}
	
	return 0;
}
