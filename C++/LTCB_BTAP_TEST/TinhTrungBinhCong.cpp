#include <iostream>
#include <iomanip>
using namespace std;
int main() {
	float ptu, tong = 0;
	int n, biendem = 0;
	cin >> n;
	while (biendem < n) {
		cin >> ptu;
		tong += ptu;
		biendem++;
	}
	cout << fixed << setprecision(2) << tong / n << endl;
	return 0;
}