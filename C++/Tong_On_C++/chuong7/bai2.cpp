/*Bài 2. Sừ dụng at(), viết chương trình đọc xâu kí tụ sử dụng getline() sau
đó hiển thị xâu ngược lại với xâu vừa nhập.*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    for (int i = int(s.length()) - 1; i >= 0; i--)
        cout << s.at(i);
    return 0;
}