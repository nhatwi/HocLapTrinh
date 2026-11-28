#include <iostream>
using namespace std;
//Hàm nhập mảng
void nhapmang(int a[], int n) {
	for (int i = 0; i < n; i++) {
		cout << "Nhap phan tu " << endl;
		cin >> a[i];
	}
}
// Hàm xuất mảng
void xuatmang(int a[], int n) {
	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}
}

int main() {
	int a[100], n;
	cout << "Nhap so phan tu cua mang: ";
	cin >> n;
	nhapmang(a, n);
	cout << "Mang vua nhap la: ";
	xuatmang(a, n);
	return 0;
}