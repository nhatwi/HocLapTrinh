/*Bài 3. Nhập một xâu kí tự từ bàn phím đếm xem kí tự e xuất hiện bao
nhiêu lần trong xâu đó.*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    int dem = 0;
    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] == 'e')
            dem++;
    }
    cout << dem << endl;
    return 0;
}