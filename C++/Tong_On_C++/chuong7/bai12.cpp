/*Bài 12. Viết chương trình sử dụng các hàm chèn và thay thế trong xâu kí tự.*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    s.insert(s.length(), "inserted demo");
    cout << s << endl;
    s.replace(s.length() - 13, 13, "replaced demo");
    cout << s << endl;
}