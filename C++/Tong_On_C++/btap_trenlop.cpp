#include <iostream>
#include <cmath>
#include <string>
#include <iomanip>
using namespace std;
/* Bài 2: nhập danh sách gồm n phân số.
1.NHập xuất danh sách phân số và rút gọn từng phân số
2. Tính tổng tất cả phân số trong danh sach
3.Tìm phân số nhỏ nhất và phân số lớn nhất
4. đếm số phân số âm, dương và = 0
5. sắp xếp danh sách theo thứ rự tăng dần 
*/
struct PhanSo {
    long long tu;   
    long long mau;
};

// Hàm tìm ước chung lớn nhất
long long ucln(long long a, long long b) {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

// Hàm rút gọn 1 phân số và đưa dấu âm lên tử
void rutGon(PhanSo &ps) {
    if (ps.mau < 0) {
        ps.tu = -ps.tu;
        ps.mau = -ps.mau;
    }
    long long u = ucln(ps.tu, ps.mau);
    if (u != 0) {
        ps.tu /= u;
        ps.mau /= u;
    }
}

// 1. Nhập & xuất danh sách phân số
void nhapDS(PhanSo a[], long long &n) {
    cout << "Nhap so luong phan so n: ";
    cin >> n;
    for (long long i = 0; i < n; i++) {
        cout << "Nhap phan so thu " << i + 1 << ":\n";
        cout << "  Tu so: ";
        cin >> a[i].tu;
        do {
            cout << "  Mau so (khac 0): ";
            cin >> a[i].mau;
            if (a[i].mau == 0) {
                cout << "  Mau so phai khac 0, vui long nhap lai!\n";
            }
        } while (a[i].mau == 0);

        rutGon(a[i]); // Rút gọn luôn từng phân số sau khi nhập
    }
}

void xuat1PS(PhanSo ps) {
    cout << ps.tu << "/" << ps.mau;
}

void xuatDS(PhanSo a[], long long n) {
    for (long long i = 0; i < n; i++) {
        xuat1PS(a[i]);
        cout << "  ";
    }
    cout << endl;
}

// 2. Tính tổng tất cả phân số trong danh sách
PhanSo tinhTong(PhanSo a[], long long n) {
    PhanSo tong = {0, 1};
    for (long long i = 0; i < n; i++) {
        tong.tu = tong.tu * a[i].mau + a[i].tu * tong.mau;
        tong.mau = tong.mau * a[i].mau;
        rutGon(tong);
    }
    return tong;
}

// 3. Tìm phân số nhỏ nhất và lớn nhất
void timMinMax(PhanSo a[], long long n) {
    PhanSo minPS = a[0], maxPS = a[0];
    for (long long i = 1; i < n; i++) {
        if (a[i].tu * minPS.mau < minPS.tu * a[i].mau) {
            minPS = a[i];
        }
        if (a[i].tu * maxPS.mau > maxPS.tu * a[i].mau) {
            maxPS = a[i];
        }
    }
    cout << "3. Phan so nho nhat: ";
    xuat1PS(minPS);
    cout << "\n   Phan so lon nhat: ";
    xuat1PS(maxPS);
    cout << endl;
}

// 4. Đếm số phân số âm, dương và bằng 0
void demPhanSo(PhanSo a[], long long n) {
    long long demAm = 0, demDuong = 0, demKhong = 0;
    for (long long i = 0; i < n; i++) {
        if (a[i].tu < 0) demAm++;
        else if (a[i].tu > 0) demDuong++;
        else demKhong++;
    }
    cout << "4. So phan so am: " << demAm << endl;
    cout << "   So phan so duong: " << demDuong << endl;
    cout << "   So phan so bang 0: " << demKhong << endl;
}

// 5. Sắp xếp danh sách tăng dần
void sapXepTang(PhanSo a[], long long n) {
    for (long long i = 0; i < n - 1; i++) {
        for (long long j = i + 1; j < n; j++) {
            if (a[i].tu * a[j].mau > a[j].tu * a[i].mau) {
                PhanSo temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

int main() {
    PhanSo a[100];
    long long n;

    nhapDS(a, n);
    if (n <= 0) return 0;

    cout << "\n1. Danh sach phan so sau khi rut gon: ";
    xuatDS(a, n);

    PhanSo tong = tinhTong(a, n);
    cout << "2. Tong cac phan so: ";
    xuat1PS(tong);
    cout << endl;

    timMinMax(a, n);
    demPhanSo(a, n);

    sapXepTang(a, n);
    cout << "5. Danh sach sau khi sap xep tang dan: ";
    xuatDS(a, n);

    return 0;
