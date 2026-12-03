#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main() {
/* Bài 2: Viết chương trình tính tổng sau với n nguyên dương nhập vào từ bàn phím
S = 1 + 1/(1+2) + 1/(1+2+3) + ... + 1/(1+2+...+n) */
	/*
	double n, dem = 2, S = 1, mau = 1;
	cin >> n;
	while (dem <= n) {
			mau += dem;
		S += 1.0 / mau;
			dem++;	
	}
	cout << S << endl;
	*/
/* Bài 3 viết chương trình tính tổng sau với n số nguyên dương nhập từ bàn phím 
S = 1 + 1/(1^2+2^2) + 1/(1^2+2^2+3^2) + ... + 1/(1^2+2^2+...+n^2) */
	/*
	double n, dem = 2, mau = 1, s = 1;
	cin >> n; 
	while (dem <= n) {
		mau += pow(dem,2);
		s += 1.0 / mau;
		dem++;
	}
	cout << s << endl;
	*/
/*Bài 5: viết chương trình tính tổng sau với n nguyên dương nhập từ bàn phím
S = 1 + 1/(1^2+2^2) + 1/(1^2+2^2+3^2) + ... + (-1)^(n-1)/(1^2+2^2+...+n^2) */
	/*
	double s = 1;
	long long  n, dem = 2, mau = 1;
	cin >> n; 
	while (dem <= n) {
		mau += pow(dem, 2);
		s += pow(-1, dem + 1) / mau;
		dem++;
	}
	cout << s << endl;
	*/
/*
Bài 6: viết chương trình tính tổng sau với n nguyên dương nhập từ bàn phím
S = 1 - 2/1! + 2^2/2! - 2^3/3! + ... + (-2)^n / n! 
*/
	/*
	double s = 1;
	long long n, dem = 1, mau = 1;
	cin >> n; 
	while (dem <= n) {
		mau *= dem;
		s += pow(-2, dem) / mau;
		dem++;
	}
	cout << s << endl;
	*/
/*Bài 7: viết chương trình tính tổng sau với n nguyên dương nhập từ bàn phím
S = x - (1+x)^(1/2) + (1+x^2)^(1/3) -...(-1)^(n-1)*(1+x^(n-1))^(1/n)
*/
	/*
	long long n, dem = 2;
	double x, s;
	cin >> n >> x;
	s = x;
	while (dem <= n) {
		s += pow(-1, dem + 1) * pow(1 + pow(x, dem - 1), 1.0 / dem);
		dem++;
	}
	cout << s << endl;
	*/
/*Bài 8: viết chương trình tính tổng sau với n nguyên dương nhập từ bàn phím
S = 1/2 - 1/4 + 1/6 - 1/8 +...+ (-1)^(n+1)*(1 / 2n)
*/
	/*
	long long n, dem = 1;
	cin >> n; 
	double s = 0;
	while (dem <= n) {
		s += pow(-1, dem + 1) * (1.0 / (2 * dem));
			dem++;
	}
	cout << s << endl;
	*/
/*Bài 9: viết chương trình tính tổng sau với n nguyên dương nhập từ bàn phím:
S = 1 - 1/3 + 1/5 - 1/7 + ... + (-1)^(n+1) * (1 / (2n-1))
*/
	/*
	double s = 1;
	long long n, dem = 2;
	cin >> n;
	while (dem <= n) {
		s += pow(-1, dem + 1) * (1.0 / (2 * dem - 1));
		dem++;
	}
	cout << s << endl;
	*/
/*Bài 10: viết chương trình tính tổng sau với n nguyên dương nhập từ bàn phím:
S = 1 + 2/1! + 2^3/2! + ...+ 2^n/n! 
*/
	/*
	double s = 1;
	long long n, dem = 1, mau = 1;
	cin >> n;
	while (dem <= n) {
		mau *= dem;
		s += pow(2, dem) / mau;
		dem++;
	}
	cout << s << endl;
	*/
/*Bài 11: viết chương trình tính tổng sau với n nguyên dương nhập từ bàn phím:
S = 1/1! - 1/2! + 1/3! - 1/4! +...+(-1)^(n+1) * (1/n!)
*/
/*
double s = 0;
long long n, dem = 1, mau = 1;
cin >> n;
while (dem <= n) {
	mau *= dem;
	s += pow(-1, dem + 1) * (1.0 / mau);
	dem++;
}
cout << s << endl;
*/

/*Bài 12: Số thứ n của dãy Fibonacci được xác định theo công thức
Fn = Fn-1 + Fn-2 với  F0 = 1 và F1 = 1. Viết chương trình tính số Fibonnaci thứ n cua 
dãy với n nhập từ bàn phím*/
/*
long long f = 1, f0 = 1, f1 = 1, n, dem = 2;
cin >> n;
while (dem <= n) {
	f = f1 + f0;
	f0 = f1;
	f1 = f;
	dem++;
}
cout << f << endl;
*/

/* Bài 13: Viết chương trình nhập vào 2 số nguyên dương a và b. Tính và in lên màn hình
ước số chung lớn nhất của hai số đó 
*/
/*
long long a, b, dem = 1, min_ab, ucln = 1;
cin >> a >> b;
min_ab = a;
if (min_ab < b) min_ab = b;
while (dem <= min_ab) {
	if (a % dem == 0 && b % dem == 0) {
		ucln = dem;
	}
	dem++;
}
cout << ucln << endl;
*/
/* Bài 14: Viết chương trình nhập vào 2 số nguyên dương a và b. Tính và in lên màn hình
bội số chung nhỏ của hai số đó
*/
/*
long long a, b, min_ab, dem = 1, ucln = 1, bcnn = 1;
cin >> a >> b;
if (a < b) min_ab = a;
else min_ab = b;
while (dem <= min_ab) {
	if (a % dem == 0 && b % dem == 0) ucln = dem;
	dem++;
}
bcnn = a * b / ucln; 
cout << bcnn << endl;
*/

/*Bài 15: Viết chương trình nhập vào số nguyen dương n, hãy phântích n thành tích các số ntố
, hiển thị tích đó 
*/
/*
long long n, dem = 2;
cin >> n;
while (n > 1) {
	while (n % dem == 0) {
		cout << dem;
		n /= dem;
		if (n > 1) cout << '*';
	}
	dem++;
}
*/

/*Bài 16: Viết chương trình nhập vào số bắt đầu và công sai. Tính và in ra màn hình 
số thứ n của cấp số cộng trên*/
/*
long long n, a, d, ketqua, dem = 2;
cin >> a >> d >> n;
ketqua = a;
while (dem <= n) {
	ketqua = dem + d;
	dem++;
}
cout << ketqua << endl;
*/

/*Bài 17: Viết chương trình nhập vào số bắt đầu và công bội . Tính và in lên màn hình số thứ n
của cấp số nhân trên*/
/*
long long n, a, q, ketqua, dem = 2;
cin >> a >> q >> n;
ketqua = a;
while (dem <= n) {
	ketqua *= q;
	dem++;
}
cout << ketqua << endl;
*/
/* Bài 19: Viết chương trình in lên màn hình n số nguyên tố đầu tiên */

/*
long long n, dem_snt = 0, so = 2;
cin >> n;

while (dem_snt < n) {
	long long uoc = 0;
	long long dem1 = 1; // Reset dem1 về 1 cho mỗi số mới cần kiểm tra

	while (dem1 <= so) {
		if (so % dem1 == 0) {
			uoc++;
		}
		dem1++; // Đưa ra ngoài if để luôn tăng biến đếm
	}

	if (uoc == 2) { // Số nguyên tố có đúng 2 ước, dùng == để so sánh
		cout << so << " ";
		dem_snt++; // Đã tìm và in thêm được 1 số nguyên tố
	}
	so++; // Nhích sang kiểm tra số nguyên tiếp theo
}
*/

/*Bài 20: Viết chương trình in lên màn hình các số hoàn thiện nhỏ hơn một số nguyên n 
cho trước. Một số được gọi là hoàn thiện  nếu giá trị của tổng các ước số của nó 
(không kể chính nó) bằng chính số đó
*/
/*
long long n,sohoanthien = 1;
cin >> n;
while (sohoanthien < n) {
	long long dem = 1, tong = 0;
	while (dem < sohoanthien) {
		if (sohoanthien % dem == 0) tong += dem;
		dem++;
	}
	if (tong == sohoanthien) cout << sohoanthien << " ";
	sohoanthien++;
}
	*/




return 0;
}