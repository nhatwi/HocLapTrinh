#include <iostream>
#include <string>
using namespace std;
int main()
{
    struct SinhVien
    {
        string ms, hoten, ngaysinh, gioitinh;
        float dtb;
    };
    SinhVien sv1, sv2, sv3;
    getline(cin, sv1.ms);
    getline(cin, sv1.hoten);
    getline(cin, sv1.ngaysinh);
    getline(cin, sv1.gioitinh);
    cin >> sv1.dtb;
}