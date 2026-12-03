#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
const double pi = 3.14159;
/*		//Ví dụ 5.1a: Xây dựng hàm tính tổng của ba số a, b, c kiểu nguyên* //
		int x, y, z;
		int tong(int a, int b=5, int c=2) {
			int tong;
			tong = a + b + c;
			return tong; 
		}
		//Xây dựng hàm nhapdl() để nhập dữ liệu cho các tham số trong chương trình của ví dụ 5.1//
		void nhapdl() {
			cout << "x=";cin >> x;
			cout << "y=";cin >> y;
			cout << "z=";cin >> z;
		}
*/



/*Ví dụ 5.4; xây dựng hàm tính diện tích hình chữ nhật . Gọi này trong hàm main() rồi hiển thị giá trị diện tích 
		vừa tính được với chiều dài, chiều rộng hình chữ nhật được nhập từ bàn phím*/
/*
		double s_cn(double chieu_dai, double chieu_rong) {
			return chieu_dai * chieu_rong;
		}*/
		/*Ví dụ 5.5: Viết hàm kiểm tra một số x có phải là số nguyên tố hay không?*/
/*
long long ktra_snt(long long x) {
	long long dem = 1, uoc = 0;
	while (dem <= x) {
		if (x % dem == 0) {
			uoc++;
		}
		dem++;
	}
	if (uoc == 2) return true;
	else return false;
}
*/
		/*Ví dụ 5.6 Viết hàm nhập vào 2 số nguyên m và n.Tính và in ra màn hình ước số chung lớn nhất
		của hai số đó*/
/*
void ucln() {
	long long a, b, min_ab, dem = 1, kq = 1;
	cin >> a >> b;
	if (a > b) min_ab = b;
	else min_ab = a;
	while (dem <= min_ab) {
		if (a % dem == 0 && b % dem == 0) kq = dem;
		dem++;
	}
	cout << kq << endl;
}
*/
		/*ví dụ 5.8: viếtchươngtrình nhập vào 2 số nguyên x và y. sử dụng biến tham chiếu xây dựng hàm và viết ctrình 
		đổi chỗ giá trị của x và y cho nhau*/
/*
long doicho(long& a, long& b) {
	int c;
	c = a;
	a = b;
	b = c;
	return a, b;
}
*/
		/*Ví dụ 5.12: Viết hàm tính Sn = 1 + 1/2 + 1/3 +...+ 1/n với n nhập từ bàn phím */
/*
double tinh(double n) {
	if (n == 1) return 1;
	return (1 / n) + tinh(n - 1);
}
*/
		/*Ví dụ 5.13: Viết hàm tính S = 1 + 1/(1^2 + 2^2) + 1/(2^2 + 3^2) +...+ 1/((n-1)^2 + n^2)   */
/*
double tinh(double n) {
	if (n == 1) return 1;
	return 1 / (pow(n - 1, 2) + pow(n, 2)) + tinh(n - 1);
}
*/
		/*Ví dụ 5.14: Viết hàm tính giai thừa n! */
/*
long long giaithua(long long n) {
	if (n == 1 || n == 0) return 1;
	return n * giaithua(n - 1);
}
*/
		/*Ví dụ 5.15: Viết hàm tính dãy Fibonnaci (Fn) với F0 = 1 , F1 = 1, Fn = Fn-1 + Fn-2 */
/*
long long fibonnaci(long long n) {
	if (n == 0 || n == 1) return 1;
	return fibonnaci(n - 1) + fibonnaci(n - 2);
}
*/
		/*Ví dụ 5.16: Bài toán tháp Hà Nội: Có n đĩa đặt tại cọc 1, kích thước các đĩa là khác nhau và đĩa bé nằm trên đĩa
		to , cần chuyển n đĩa từ cọc 1 sang cọc 3 và sử dụng cọc 2 làm trung gian theo điều kiện sau:
		- Mỗi lần chuyển chỉ được 1 đĩa.
		- Các đĩa trên mỗi cọc phải thõa mãn điều kiện đĩa nhỏ lun nằm trên đĩa to.		*/
		//Cách giải
		/*
		Bước 1: Nhờ đệ quy bưng cả cụm n - 1 đĩa nhỏ ở trên từ cọc A sang cọc trung gian B (mượn C làm cọc phụ).

		Bước 2: Lúc này cọc A chỉ còn lại duy nhất 1 đĩa to nhất ở đáy, cậu nhấc thẳng nó từ A sang cọc đích C.

		Bước 3: Nhờ đệ quy bưng nốt cụm n - 1 đĩa đang nằm ở cọc trung gian B sang cọc đích C (mượn A làm cọc phụ).*/
		//giải
/*
void thapHaNoi(long n, char a, char b, char c) {
	if (n == 1) {
		cout << "Chuyen 1 dia tu " << a << "--> " << c << endl;
		return; //Điểm dừng
	}
	thapHaNoi(n - 1, a, c, b);
	thapHaNoi(1, a, b, c);
	thapHaNoi(n - 1, b, a, c);
		}
	*/
/*Bài 8: Định nghĩa một hàm có tên là hien_thi() có 3 tham số . Tham số thứ nhất có kiểu nguyên, tham số thứ 2
và thứ 3 có kiểu số thực. Thân của hàm có nhiệm vụ hiển thị của ba tham số lên màn hình  */
/*
void hien_thi(long a, double b, double c) {
	cout << a << " " << b << " " << c << endl;
}
*/
/*Bài 10: viết hàm bscc() có 2 tham số a,b để tính bội chung nhỏ nhất */
/*
long bscnn(long a, long b) {
	long dem = 1, min_ab;
	if (a > b) min_ab = b;
	else min_ab = a;
	long ucln = 1;
	while (dem <= min_ab) {
		if (a % dem == 0 && b % dem == 0) ucln = dem;
		dem++;
	}
	long bcnn = a * b / ucln;
	return bcnn;
}
*/
/*Bài 12: Viết chương trình hàm tính thể tích hình trụ  V cho bởi công thức :
			V = pi * r^2 * l
			r: bán kính hình trụ
			l: chiều dài của nó
			*/
/*
double thetich_tru(double r, double l) {
	const double pi = 3.14;
	return pi * pow(r, 2) * l;
}
*/
/*Bài 15:
a. Định nghĩa hàm r_hinh_tron() khi biết chu vi để tính bán kính r: 
b. Định nghĩa hàm S_hinh_tron() để tính diện tích hình tròn bằng cách sử dụng hàm r_hinh_tron()  đã định nghĩa ở trên
c. Gọi hàm S_hinh_tron() trong hàm main() để hiển thị diện tích hình tròn khi chu vi được nhập vào từ bàn phím    */
/*
double r_hinh_tron(double chuvi) {
	// p = 2pi r
	return chuvi / (2 * pi);
}
double S_hinh_tron(double chuvi) {
	return * pi * pow(r_hinh_tron(chuvi), 2);
}
*/
/*Bài 16:
a. Định nghĩa hàm S_tam_giac() để tính diện tích của một tam giác với ba tham số tham trị là độ dài ba cạnh tam giác,
một tham số tham chiếu là diện tích của tam giác đó
b. Gọi hàm S_tam_giac() đó ở hàm main().(sài cthức heron)     */
/*
void S_tam_giac(double a, double b, double c, double &S) {
	double p = (a + b + c) / 2;
	S = sqrt(p * (p - a) * (p - b) * (p - c));
}
*/
/*Bài 17: 
* a. Định nghĩa hàm dem_giay() có các tham số tham trị là gio, phut, giay và một tham số tham chiếu là tong_so_giay.
* Hàm có nhiệm vụ tính toán tổng số giây được truyền cho hàm.
* b. Gọi hàm dem_giay() trong hàm main()     */
/*
void dem_giay(long gio, long phut, long giay, long& tong_so_giay) {
	tong_so_giay = gio * 3600 + phut * 60 + giay;
}
*/
/*Bài 18: Sử dụng thuật toán Newton_Raphson để định nghĩa hàm Sqrt() để tính căn bậc 2 của một gtrị được truyền vào cho hàm
đó (Không sử dụng hàm sqrt()) 
Gợi ý: Thuật toán Newton_Raphson:
		X(n+1) = (Xn + a / Xn) / 2
Với n càng lớn thì độ chính xác càng lớn. Nếu ta muốn có độ chính xác là e thì ta tính chi tới khi |Xn - X(n-1)| < e
*/
/*
double Sqrt(double a) {
	if (a == 0) return 0;
	double x = a;
	double x_moi = 0.5 * (x + a / x);
	while (fabs(x_moi - x) >= 0.000001) {
		x = x_moi;
		x_moi = 0.5 * (x + a / x);
	}
	return x_moi;
}
*/
/*Bài 19: Định nghĩa hàm luy_thua() có 2 tham số x và y  để tính gtrị x lũy thừa y.
b. Gọi hàm luy_thua() trong main() (yêu cầu sử dụng pow()) */
/*
double luy_thua(double a, long b) {
	if (b == 0) return 1;
	long dem = 1;
	double kq = 1;
	while (dem <=abs(b)) {
		kq *= a;
		dem++;
	}
	if (b < 0) return 1.0 / kq;
	return kq;
}
*/
/*Bài 21: Cho cthức Pi = 2.0*asin() nằm trong thư viện cmath 
a.Định nghĩa hàm pi() đểt tính toán pi theo cthức trên  */
/*
double pi() {
	return 2.0 * asin(1);
}
*/
/*Bài 22: Định nghĩa hàm max() có 3 tham số kiểu nguyên, hàm trả về gtrị lớn nhất của 3 tham số đó  */
/*
long max(long a, long b, long c) {
	long max = a;
	if (max < b) max = b;
	if (max < c) max = c;
	return max;
}
*/
/*Bài 23: Định nghĩa hàm canh_huyen() có 2 tham số là độ dài 2 cạnh của 1 tam giác vuông, hàm này trả vê gtrị của cạnh huyền
của tam giác vuông đó */
/*
double canh_huyen(double a, double b) {
	return sqrt(a * a + b * b);
}
*/
/*Bài 24: Định nghĩa hàm phuong_trinh_bac_1() có 2 tham số kiểu nguyên, hàm này thực 
hiện việc giải phương trình bậc nhất: a*x +b = 0    */
/*
void phuong_trinh_bac_1(long a, long b) {
	if (a == 0 && b == 0) cout << "Vo so nghiem" << endl;
	else if (a == 0 && b != 0) cout << "Vo nghiem" << endl;
	else cout << -b * 1.0 / a << endl;
}
*/
/*Bài 25: Định nghĩa hàm pt_bac_hai() để giải ptrình bậc 2: a*x^2 + b*x + c = 0 */
void pt_bac_hai(double a, double b, double c) {
	if (a == 0) {
		if (b == 0 && c == 0) cout << "Vo so nghiem" << endl;
		else if (b == 0 && c != 0) cout << "Vo nghiem" << endl;
		else if (b != 0) cout << "Nghiem duy nhat: " << -c / b << endl;
	}
	else if (a != 0) {
		double delta = (b * b) - 4 * a * c;
		if (delta < 0) cout << "Vo nghiem" << endl;
		else if (delta == 0) cout << "Co nghiem kep" << -b / (2 * a) << endl;
		else cout << "Co 2 nghiem phan biet" << (-b + sqrt(delta)) / (2 * a) << "Va" << (-b - sqrt(delta)) / (2 * a) << endl;
	}
	
}





int main() {
	
	


	return 0;
}
