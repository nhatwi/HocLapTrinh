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
//hàm sắp xếp theo thứu tự tăng dần
void tangdan(int a[], int n) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			if (a[i] > a[j]) {
				int temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}
		}
	}
}
//hàm sắp xếp theo thứu tự giảm dần
void giamdan(int a[], int n) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			if (a[i] < a[j]) {
				int temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}
		}
	}
}
int main() {
	int a[100], n;
	cin >> n;
	nhapmang(a,n);
	tangdan(a,n);
	xuatmang(a,n);
	giamdan(a,n);
	xuatmang(a,n);
	return 0;
}