#include <iostream>
using namespace std;

void hanoi(int n, char asal, char tujuan, char perantara) {
	if (n == 1) {
		cout << "Pindahkan panekuk dari Piring "
		     << asal << " ke Piring " << tujuan << endl;
	} else {
		hanoi(n - 1, asal, perantara, tujuan);
		cout << "Pindahkan panekuk dari Piring "
		     << asal << " ke Piring " << tujuan << endl;
		hanoi(n - 1, perantara, tujuan, asal);
	}
}

int main() {
	int N;
	cin >> N;
	
	hanoi(N, 'A', 'C', 'B');
	
	return 0;
}
