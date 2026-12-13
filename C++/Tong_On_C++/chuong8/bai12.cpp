#include <iostream>
#include <string>
using namespace std;
struct ngaythang
{
    int ngay, thang, nam;
};
struct SinhVien
{
    string ms, hoten, gioitinh;
    ngaythang ngaysinh;
    float dtb;
};
int main()
{
    SinhVien a[100];
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin.ignore();
        cout << "Mã số svien: ";
        getline(cin, a[i].ms);
        cout << "Họ và tên:";
        getline(cin, a[i].hoten);
        cout << "Ngày Tháng Năm sinh: ";
        cin >> a[i].ngaysinh.ngay;
        cin >> a[i].ngaysinh.thang;
        cin >> a[i].ngaysinh.nam;
        cin.ignore();
        getline(cin, a[i].gioitinh);
        cin >> a[i].dtb;
    }
    for (int i = 0; i < n; i++)
    {
        if (a[i].dtb >= 7.0 && a[i].dtb <= 8.5)
            cout << "HOCSINHKHA " << a[i].ms << ' ' << a[i].hoten << ' ' << a[i].ngaysinh.ngay << ' ' << a[i].ngaysinh.thang << ' ' << a[i].ngaysinh.nam << ' ' << a[i].gioitinh << ' ' << a[i].dtb << endl;
    }
    for (int i = 0; i < n; i++)
    {
        if (a[i].gioitinh == "Nu" && a[i].dtb >= 8.5)
            cout << "HOCSINHGIOI NU: " << a[i].ms << ' ' << a[i].hoten << ' ' << a[i].ngaysinh.ngay << ' ' << a[i].ngaysinh.thang << ' ' << a[i].ngaysinh.nam << ' ' << a[i].gioitinh << ' ' << a[i].dtb << endl;
    }
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i].dtb < a[j].dtb)
            {
                SinhVien temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout << a[i].ms << ' ' << a[i].hoten << ' ' << a[i].ngaysinh.ngay << ' ' << a[i].ngaysinh.thang << ' ' << a[i].ngaysinh.nam << ' ' << a[i].gioitinh << ' ' << a[i].dtb << endl;
    }
    for (int i = 0; i < n; i++)
    {
        if (a[i].gioitinh == "Nam" && a[i].ngaysinh.nam == 1998)
            cout << "HOCSINHGIOI sinhnam 1998: " << a[i].ms << ' ' << a[i].hoten << ' ' << a[i].ngaysinh.ngay << ' ' << a[i].ngaysinh.thang << ' ' << a[i].ngaysinh.nam << ' ' << a[i].gioitinh << ' ' << a[i].dtb << endl;
    }
    return 0;
}