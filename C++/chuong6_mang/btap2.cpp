#include <iostream>
using namespace std;
// hàm nhập mảng 
void nhapmang(int a[], int n) {
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
}
//hàm xuất mảng
void xuatmang(int a[], int n) {
	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}
	cout << endl;
}
// hàm tính tổng số chẵn
void tinhtong(int a[], int n) {
	int tong = 0;
	for (int i = 0; i < n; i++) {
		if (a[i] % 2 == 0) {
			cout << a[i] << " ";
			tong += a[i];
		}
	}
	cout << endl << tong;
}
int main() {
	int a[100], n;
	cin >> n;
	nhapmang(a,n);
	xuatmang(a,n);
	tinhtong(a,n);
	return 0;
}