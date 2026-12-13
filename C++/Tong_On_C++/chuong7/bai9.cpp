/*Bài 9. Nhập xâu ký tự từ bàn phím, chuẩn hoá xâu đó:
Loại bò khoảng trắng bên trái xâu.
Loại bỏ khoảng trắng bên phải xâu.
Loại bỏ các khoảng trắng thừa giữa các từ trong xâu.*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    while (!s.empty() && s[0] == ' ')
    {
        s.erase(0, 1);
    }
    while (!s.empty() && s[s.length() - 1] == ' ')
    {
        s.erase(s.length() - 1, 1);
    }
    for (int i = 0; i < int(s.length() - 1); i++)
    {
        if (s[i] == ' ' && s[i + 1] == ' ')
        {
            s.erase(i, 1);
            i--;
        }
    }
    cout << s << endl;
}