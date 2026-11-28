#include <iostream>
using namespace std;
int main() {
	int n, biendem = 1, sosanh = 0, gtri, bienXacNhanDayTang = 0;
	cin >> n;
	cin >> sosanh;
	while (biendem < n)  {
		cin >> gtri;
		if (sosanh - gtri < 0) {
			bienXacNhanDayTang++;
		}
		sosanh = gtri;
		biendem++;
	} 
	if (bienXacNhanDayTang == n) cout << "true";
	else cout << "false";
	return 0;
}