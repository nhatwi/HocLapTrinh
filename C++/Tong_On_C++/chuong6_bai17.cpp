/*Bài 17. Cho một dãy n số đã sắp xếp, yêu cầu xóa số ở vị trí thứ k sao
cho dãy còn lại vẫn giữ nguyên thứ tự.*/
#include <iostream>
using namespace std;
void nhapdl(int a[], int &n, int &k)
{
    cin >> n >> k;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
}
void sapxep(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] > a[j])
            {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}
void xoaphantu(int a[], int &n, int k)
{
    for (int i = k; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }
    n--;
}
void xuatmang(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}
int main()
{
    int a[100], n, k;
    nhapdl(a, n, k);
    sapxep(a, n);
    xoaphantu(a, n, k);
    xuatmang(a, n);
}