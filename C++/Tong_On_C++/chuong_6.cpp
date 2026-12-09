#include <iostream>
#include <cmath>
#include <string>
#include <iomanip>
using namespace std;
const double pi = 3.14159;
/*Ví dụ 6.1: cho mảng a có n ptử, trong đó các ptử là những số nguyên. Yêu cầu:
- Nhập n và các ptử từ bàn phím;
- Tính và in lên màn hình trung bình cộng các ptử của mảng;
- In lên màn hình gtrị lớn nhất và nhỏ nhất của mảng;
Sử dụng hàm cho mỗi yêu cầu:
*/
/*
int n, a[100];
void nhap() {
	cout << "So phan tu cua mang la: ";
	cin >> n;
	for (int i = 0;i < n;i++) {
		cout << "a[" << i << "] = ";
		cin >> a[i];
	}
}
void tbc() {
	double s = 0;
	for (int i = 0;i < n;i++) {
		s += a[i];
	}
	cout << "Trung binh cong la: " << s / n << endl;
}
void max_min() {
	int max = a[0], min = a[0];
	for (int i = 1; i < n; i++) {
		if (max < a[i]) max = a[i];
		if (min > a[i]) min = a[i];
	}
	cout << "Gia tri lon nhat trong mang la: " << max << endl;
	cout << "Gia tri be nhat trong mang la: " << min << endl;
}
*/
/*Ví dụ 6.2: Cho mảng a có n phần tử, trg đó các phần tử là những số nguyên, Yêu cầu:
-	Nhập n và các phần tử vào bàn phím;
-	In lên màn hình các số chẵn của mảng;
-	In lên màn hình các số chính phương của mảng;
sài 3 hàm cho 3 ycầu trên    */
/*
long long n, a[100];
void nhap() {
	cin >> n;
	for (long i = 0;i < n;i++) {
		cout << "Nhap a[" << i << "] = ";
		cin >> a[i];
	}
}
void chan() {
	for (long i = 0;i < n;i++) {
		if (a[i] % 2 == 0) {
			cout << a[i] << " ";
		}
	}
}
void chinhphuong() {
	for (long i = 0;i < n;i++) {
		if (a[i] >= 0 && (sqrt(a[i]) == long(sqrt(a[i])))) cout << a[i] << " ";
	}
}
*/
/* Ví dụ 6.3: khai báo 3 mảng 1 chiều có tên current, resistance, và volts. Mỗi mảng
 chứa n ptử (n nhập vào từ bàn phím). Nhập các gtrị cho các mảng current và resistance.
 Gtrị mảng volts  được tính như sau: volts[i] = current[i] * resistance[i]. In kết quả
 lên màn hình theo 3 cột lần lượt là gtrị của current, resistance và volts tương ứng
*/
/*
int n, current[100], resistance[100], volts[100];
void vidu() {
	cin >> n;
	for (int i = 0;i < n;i++) {
		cin >> current[i];
	}
	for (int i = 0;i < n;i++) {
		cin >> resistance[i];
	}
	for (int i = 0;i < n;i++) {
		volts[i] = current[i] * resistance[i];
	}
	cout <<setw(12)<< "current" << setw(12) << "resistance" << setw(12) << "volts" << endl;
	for (int i = 0;i < n;i++)
		cout << setw(12) << current[i] << setw(12) << resistance[i] << setw(12) << volts[i] << endl;
	}
	*/
/*Ví dụ 6.4: cho dãy số A1, A2,...,An là các số nguyên. Yêu cầu viết ctrình thực hiện:
-	Nhập dãy số trên từ bàn phím;
-	In lên màn hình số hoàn thiện của dãy trên. Một số đc gọi là số hoàn thiện nếu gtrị của
nó bằng tổng gtrị các ước số của nó k tính chính nó     */
/*
long long n, A[100];
void so_hoanthien() {
	cin >> n;
	for (long i = 0;i < n;i++) {
		cin >> A[i];
	}
	for (long i = 0;i < n;i++) {
		long temp = 0;
		for (long dem = 1;dem < A[i];dem++) {
			if (A[i] % dem == 0) temp += dem;
		}
		if (A[i] > 0 && temp == A[i]) cout << A[i] << endl;

	}
}
*/
/*Ví dụ 6.5: Cho mảng a có n ptử, trong đó các ptử là những số nguyên, Yêu cầu:
-	Nhập n và các phần tử vào bàn phím
-	Sắp xếp mảng theo gtrị tăng dần bằng thuật toán sắp xếp kiểu lựa chọn    */
/*
int n, a[100];
void vidu65() {
	cin >> n;
	for (int i=0;i<n;i++) {
		cin >> a[i];
	}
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
*/
/*Ví dụ 6.7: cho mảng a có n ptử, trong đó các ptử là những số nguyên. Yêu cầu:
-	Nhập n và các ptử vào từ bàn phím
-	Tìm và đếm xem có bnhiu ptử bằng 1 số k cho trước . */
/*
long long n, k, a[100];
void vidu67_nhap() {
	cin >> n >> k;
	for (long i = 0; i < n; i++) {
		cin >> a[i];
	}
}
void vidu67() {
	long long ptu_bang_k = 0;
	for (long i = 0; i < n; i++) {
		if (a[i] == k) ptu_bang_k++;
	}
	cout << ptu_bang_k << endl;
}
*/
/* Ví dụ 6.12: Cho một mảng gồm m dòng và n cột ghi các gtrị nguyên (0 < m,n < 100). Yêu cầu
tính và in lên màn hình gtrị trug bình của mảng đó */
/*
long long m,n,a[100][100];
void vidu612() {
	cin >> m >> n;
	long long tong = 0;
	for (long long i = 0; i < m; i++) {
		for (long long j = 0; j < n; j++) {
			cin >> a[i][j];
			tong += a[i][j];
		}
	}
	double trungbinh = (1.0 * tong) / (m * n);
	cout << trungbinh << endl;
}
*/
/*	Ví dụ 6.7: cho mảng a có n ptử, trong đó các ptử là những số nguyên. Yêu cầu:
-	Nhập n và các ptử vào từ bàn phím
-	In ra gtrị lớn nhất và nhỏ nhất của mảng này.
*/
/*
long long n, a[100];
void max_min() {
	cin >> n;
	for(long long i = 0; i < n; i++) {
		cin >> a[i];
	}
	long max = a[0],min = a[0];
	for(long long i = 1; i < n; i++) {
		if (max < a[i]) max = a[i];
		if (min > a[i]) min = a[i];
	}
	cout << max << " " << min << endl;
}
*/
/* Ví dụ 6.13: Cho một mảng gồm m dòng và n cột ghi các giá trị nguyên (0 < m,n < 100). Yêu cầu in lên
màn hình giá trị lớn nhất và nhỏ nhất của mảng này.
*/

/*long long m,n,a[100][100];
void vidu613() {
	cin >> m >> n;
	for (long long i = 0; i < m; i++) {
		for(long long j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}
	long long max = a[0][0],min = a[0][0];
	for (long long i = 0; i < m; i++) {
		for (long long j = 0; j < n; j++) {
			if (max < a[i][j]) max = a[i][j];
			if (min > a[i][j]) min = a[i][j];
		}
	}
	cout << max << " " << min << endl;
}*/
/*Ví dụ 6.14: Cho ma trận hai chiều có n dòng và m cột trong đó các phần tử là những số nguyên. Yêu cầu:
-	Nhập m và n và mảng a vào từ bàn phím;
-	In lên màn hình giá trị lớn nhất của từng hàng của mảng;  */
/*
long long n, m, a[100][100];
void vidu6_14() {
	cin >> n >> m;
	for(long long i = 0; i < n; i++) {
		for(long long j = 0; j < m; j++) {
			cin >> a[i][j];
		}
	}
	for (long long i = 0; i < n; i++) {
		long long max = a[i][0];
		for(long long j = 0; j < m; j++) {
			if (max < a[i][j]) max = a[i][j];
		}
		cout << max << endl;
	}
}
*/

/*Ví dụ 6.15: Cho mảng hai chiều kích thước m,n chỉ chứa các số 0 và 1.
Yêu cầu:
-	Nhập m, n và mảng a từ bàn phím;
-	In lên màn hình các miền liên thông gồm toàn số 1 của mảng a. Mỗi miền liên thông được định nghĩa
là miền lớn nhất toàn số 1 trong đó hai ô bất kì của miền đều liên thông với nhau theo định nghĩa
nếu muốn đi từ ô này đến ô kia có thể di chuyển qua dãy các ô kề cạnh chứa toàn số 1    */
/*
long long m, n, a[100][100];
void thuat_toan_loang(long long i, long long j) {
	if (i < 0 || i >= m || j < 0 || j >= n || a[i][j] == 0) {
		return;
	}
	cout << "(" << i << " " << j << ")";
	a[i][j] = 0;
	thuat_toan_loang(i + 1, j);
	thuat_toan_loang(i - 1, j);
	thuat_toan_loang(i, j + 1);
	thuat_toan_loang(i, j - 1);
}
void vidu6_15() {
	cin >> m >> n;
	for (long long i = 0; i < m; i++) {
		for (long long j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}
	long long dem = 0;
	for (long long i = 0; i < m; i++) {
		for (long long j = 0; j < n; j++) {
			if (a[i][j] == 1) {
				dem++;
				cout << "Mien thu: " << dem << endl;
				thuat_toan_loang(i, j);
			}
		}
	}
}
*/

/*Ví dụ 6.17: Cho mảng hai chiều a có n phần tử. Yêu cầu in lên màn hình trung bình cộng các số chẵn của mảng */
/*
void nhapdl(long long tg[][100], long long &hang, long long &cot) {
	cin >> hang >> cot;
	for (long long i = 0; i < hang; i++) {
		for (long long j = 0; j < cot; j++) {
			cin >> tg[i][j];
		}
	}
}
void tbc(long long tg[][100], long long hang, long long cot) {
	long long dem = 0, tong = 0;
	for (long long i = 0; i < hang; i++) {
		for (long long j = 0; j < cot; j++) {
			if (tg[i][j] % 2 == 0) {
				tong += tg[i][j];
				dem++;
			}
		}
	}
	if (dem == 0) cout << "Khong co so chan" << endl;
	else cout << "Trung binh cong so chan la: " << double(tong) / dem << endl;
}
*/

/*Bài 2: Viết chương trình nhập vào các gtrị cho các mảng khai báo cho bài 1, sau đó in gtrị
các mảng lên màn hình các mảng và số ptử bao gồm:
int grade[20]
double volt[10]
double amps[16]
double[100]     */
/*
void nhapdl(long long a[], long long& so_ptu) {
	cin >> so_ptu;
	for (long long i = 0; i < so_ptu; i++)
		cin >> a[i];
}
*/

/*Bài 4 : Cho mảng a có n ptử là những số nguyên. Yêu cầu nhập mảng a từ bàn phím sau đó in ra màn hình gtrị
lớn nhất và nhỏ nhất của mảng  */
/*
void BAI4(long long a[], long long& so_ptu) {
	cin >> so_ptu;
	for (long long i = 0; i < so_ptu; i++) {
		cin >> a[i];
	}
	long long max = a[0], min = a[0];
	for (long long i = 1; i < so_ptu; i++) {
		if (max < a[i]) max = a[i];
		if (min > a[i]) min = a[i];
	}
	cout << max << " " << min;
}*/

/*Hãy sắp xếp 8 quân hậu trên bàn cờ quốc tế sao cho không có hai quân hậu nào là khống chế nhau  */

/*BÀI 6: Viết chương trình nhập n ptử số nguyên. Nhập ptử cần tìm kiếm X. Nếu trong n phần tử đã nhập có
X báo "tim thay", "so lan tim thay" ,và "cac vi tri tim thay", ngược lại báo "khong tim thay"     */
/*void BAI6(long long a[], long long &so_ptu) {
	cin >> so_ptu;
	for (long long i = 0; i < so_ptu; i++) {
		cin >> a[i];
	}
}
void Kiem_X(long long a[], long long so_ptu, long long X) {
	long long dem = 0;
	for (long long i = 0; i < so_ptu ; i++) {
		if (a[i] == X) {
			dem++;
		}
	}
	if (dem > 0) {
		cout << "Tim thay" << endl << "So lan tim thay la: " << dem << "cac vi tri bao gom: ";
			for (long long i = 0; i < so_ptu; i++) {
				if (a[i] == X) cout << i << " ";
	}
}
	else cout << "Khong tim thay" << endl;
}*/
/*BÀI 7: Cho dãy số a1,a2,....an là các só nguyên. Yêu cầu viết chương trình thực hiện:
a) Nhập dãy số trên từ bàn phím
b) Tìm dãy con liên tiếp dài nhất tạo thành cấp số cộng của dãy số trên;
c) Tìm dãy con liên tiếp dài nhất tạo thành cấp số nhân của dãy số trên;    */
/*void nhapdl(long long a[], long long& so_ptu) {
	cin >> so_ptu;
	for (long long i = 0;i < so_ptu;i++) {
		cin >> a[i];
	}
}
void csc(long long a[], long long so_ptu) {
	if (so_ptu <= 0) return;

	long long max_len = 1, start = 0;
	if (so_ptu >= 2) {
		long long cur_len = 2;
		max_len = 2;
		long long d = a[1] - a[0];

		for (long long i = 2;i < so_ptu;i++) {
			if (a[i] - a[i - 1] == d) {
				cur_len++;
				if (cur_len > max_len) {
					max_len = cur_len;
					start = i - max_len + 1;
				}
			}
				else
				{
					d = a[i] - a[i - 1];
					cur_len = 2;
				}
			}
		}
		cout << "CSC dai nhat la: ";
		for (long long i = start; i < start + max_len;i++) {
			cout << a[i] << " ";
		}
	}
	cout << endl;
}

void csn(long long a[], long long so_ptu) {
	if (so_ptu <= 0) return;
	long long cur_len = 1, max_len = 1, start = 0;
	for (long long i = 1; i < so_ptu; i++) {
		if (cur_len == 1) {
			if (!(a[i - 1] == 0 && a[i] != 0)) {
				cur_len = 2;
			}
		}
		else {
			if (a[i - 1] * a[i - 1] == a[i] * a[i - 2] && !(a[i - 1] == 0 && a[i] != 0)) {
				cur_len++;
			}
			else	{
				if (!(a[i - 1] == 0 && a[i] != 0)) cur_len = 2;
				else cur_len = 1;
				}
			}
		}
		if (cur_len > max_len) {
			max_len = cur_len;
			start = i - max_len + 1;
		}
	}
	cout << " CSN dai nhat la: ";
	for (long long i = start; i < start + max_len; i++) {
		cout << a[i] << " ";
	}
	cout << endl;
}*/
/*BÀI 8: Cho dãy số a1,a2,....an là các só nguyên. Yêu cầu viết chương trình thực hiện:
a) Nhập dãy số trên từ bàn phím;
b) Sắp xếp dãy số trên thành thành 1 dãy có dạng sóng. Một dãy
có dạng sóng a1,a2,...,an nếu (ai - a(i-1)) * (ai - a(i+1)) >= 0 với mọi i = 2,..,n-1.
*/
/*void nhapdl(long long a[], long long& so_ptu) {
	cin >> so_ptu;
	for (long long i = 0; i < so_ptu; i++) {
		cin >> a[i];
	}
}
void dangsong(long long a[], long long so_ptu) {
	for (long long i = 0; i < so_ptu; i++) {
		for (long long j = i + 1; j < so_ptu; j++) {
			if (a[i] > a[j]) {
				long long temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}
		}
	}
	for (long long i = 0; i < so_ptu - 1; i += 2) {
		long long temp = a[i];
		a[i] = a[i + 1];
		a[i + 1] = temp;
	}
}

void xuatdl(long long a[], long long so_ptu) {
	for (long long i = 0; i < so_ptu; i++) {
		cout << a[i] << " ";
	}
	cout << endl;
}*/
/*BÀI 9: Để xác định tính ngẫu nhiên của 1 dãy số, người ta phát hiện ra các đoạn lặp trên dãy số đó. Cho dãy n số a1,a2,...,an, đoạn lặp lại có độ
dài k được định nghĩa như sau:
a[i] = a[j]
a[i+1] = a[j+1]
a[i+k] = a[j+k], (j + k <= n)
nhập dãy số và tìm đoạn lặp dài nhất trong dãy đó    */
/*void nhapdl(long long a[], long long& so_ptu) {
		cin >> so_ptu;
		for (long long i = 0 ; i < so_ptu; i++) {
			cin >> a[i];
		}
}
void tinhngaunhien(long long a[], long long so_ptu) {
	long long max_len = 0, start = 0;
	for (long long i = 0; i < so_ptu - 1 ; i++) {
		for (long long j = i + 1; j < so_ptu; j++) {
			long long len = 0;
			while (j + len < so_ptu && a[i+len] == a[j+len]) {
				len++;
			}
			if (len > max_len) {
				max_len = len;
				start = i;
			}
		}
	}
	if (max_len == 0) cout << "Khong co so nao lap lai" << endl;
	for (long long i = start ; i < start + max_len; i++) {
		cout << a[i] << " ";
	}
	cout << endl;
}*/
/*Bài 10. Cho dãy số ai, a2 , an là các số nguyên. Yêu cầu viết chương trình thực hiện:
a)Nhập dãy số trên từ bàn phím.
b)In lên màn hình các số nguyên tố của dãy.*/
/*void nhapdl(long long a[], long long &so_ptu)
{
	cin >> so_ptu;
	for (long long i = 0; i < so_ptu; i++)
		cin >> a[i];
}
void snt(long long a[], long long so_ptu)
{
	for (long long i = 0; i < so_ptu; i++)
	{
		long long dem = 0;
		for (long long j = 1; j <= a[i]; j++)
		{
			if (a[i] % j == 0)
				dem++;
		}
		if (dem == 2)
			cout << a[i] << " ";
	}
}*/
/*Bài 11. Cho dãy số ai, a2 ,....,an là các số nguyên. Yêu cầu viết chương

trình thực hiện:
a)Nhập dãy số trên từ bàn phím.
b)In lên màn hình các số chính phương của dãy trên.*/
/*
void nhapdl(long long a[], long long &so_ptu)
{
	cin >> so_ptu;
	for (long long i = 0; i < so_ptu; i++)
	{
		cin >> a[i];
	}
}
void so_chinh_phuong(long long a[], long long so_ptu)
{
	for (long long i = 0; i < so_ptu; i++)
	{
		if (a[i] >= 0)
		{
			if (sqrt(a[i]) == (long long)(sqrt(a[i])))
				cout << a[i];
		}
	}
}*/

/*Bài 12. Cho dãy số ai, a 2 , ..., an là các số thực. Yêu cầu viết chương trình
thực hiện:
a) Nhập dãy sổ trên từ bàn phím.
b) In lên màn hình các bộ ba số có tổng lớn hon 100.*/
/*void nhap(double a[], long long &so_ptu)
	cin >> so_ptu;
	for (long long i = 0; i < so_ptu; i++)
	{
		cin >> a[i];
	}
}

void tong_3_so_lonhon_100(double a[], long long so_ptu)
{
	for (long long i = 0; i < so_ptu - 2; i++)
	{
		for (long long j = i + 1; j < so_ptu - 1; j++)
		{
			for (long long k = j + 1; k < so_ptu; k++)
			{
				if (a[i] + a[j] + a[k] > 100)
				{
					cout << a[i] << " " << a[j] << " " << a[k] << endl;
				}
			}
		}
	}
}*/
/*Bài 13. Cho dãy số ai, a2 ,..., an là các số nguyên. Yêu cầu viết chương
trinh thực hiện:
a) Nhập dãy số trên từ bàn phím.
b)Sắp xếp dãy số trên theo thứ tụ giá trị tuyệt đối tăng dần rồi in
kết quả lên màn hình.*/
/*void nhapdl(long long a[], long long &so_ptu)
{
	cin >> so_ptu;
	for (long long i = 0; i < so_ptu; i++)
	{
		cin >> a[i];
	}
}
void sap_xep_gtri_tuyetdoi(long long a[], long long so_ptu)
{
	for (long long i = 0; i < so_ptu; i++)
	{
		for (long long j = i + 1; j < so_ptu; j++)
		{
			if (abs(a[i]) > abs(a[j]))
			{
				long long temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}
		}
	}
}
void xuatdl(long long a[], long long so_ptu)
{
	for (long long i = 0; i < so_ptu; i++)
	{
		cout << a[i] << " ";
	}
	cout << endl;
}*/
/*Bài 14. Viết chương trinh nhập màng a một chiều vào từ bàn phím, sắp

xếp giá trị các phần tử của mảng theo thứ tụ tăng dần bằng phương pháp
bubble sort.*/