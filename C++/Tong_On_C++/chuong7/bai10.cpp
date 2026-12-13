#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    for (int i = 0; i < s.length(); i++)
    {
        if ((s[0] != ' ' && i == 0) || (s[i] != ' ' && s[i - 1] == ' '))
        {
            s[i] = tolower(s[i]);
        }
    }
    cout << s << endl;
}