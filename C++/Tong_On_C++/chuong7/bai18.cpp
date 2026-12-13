/*Bài 18. Cho xâu kí tự s và xâu kí tự B, hãy kiểm tra xem xâu B có xuất
hiện trong xâu s không? Nếu có tính số lần xuất hiện của nó.*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string a, b;
    getline(cin, a);
    getline(cin, b);
    int dem = 0;
    size_t pos = a.find(b, 0);
    while (pos != string::npos)
    {
        dem++;
        pos = a.find(b, pos + 1);
    }
    cout << dem << endl;
}