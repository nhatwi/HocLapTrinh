#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int n;
    cin >> n;
    // xét từ n + 1 trở đi
    int x = n + 1;
    while (true) {
        bool la_snt = true;
        for(int i = 2;i <= sqrt(x); i++) {
            if (x % i == 0) {
                    la_snt = false;
                    break;
            }
        }
        if (la_snt == true) {
            cout << x << endl;
            break;
        }
        x++;
     }
     return 0;
}