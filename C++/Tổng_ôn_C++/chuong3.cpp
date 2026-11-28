#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main () {
    /*Bài 1: Viết chương trình nhập vào số a kiểu nguyên.Kiểm tra xem a chẵn hay lẻ. Nếu a chẵn hiển thị 
    "So chan", trái lại hiển thị "So le"
    long long a;
    cin >> a;
    if (a % 2 == 0) cout <<"So chan";
    else cout <<"So le" << endl;
    */

    /*
Bài 2a. Viet doan lenh tuong ung voi so do khoi sau:

               |
               v
    +---------------------+
    | Nhap vao tu ban     |
    | phim: r;            |
    +---------------------+
               |
               v
             /   \
           /       \    Sai    +--------------------+
         <   r > 0   > ------->| In len man hinh:   |
           \       /           | " Nhap lai r"      |
             \   /             +--------------------+
               |                          |
          Dung |                          |
               v                          |
    +---------------------+               |
    | V = 4/3 * pi*r;     |               |
    | In len man hinh gia |               |
    | tri cua V           |               |
    +---------------------+               |
               |                          |
               +<-------------------------+
               |
               v

long long r; 
cin >> r;
if (r > 0) cout << (4.0/3.0) * 3.14 * r << endl;
else cout << "Nhap lai r" << endl;
*/
/*
Bai 2b. Viet doan lenh tuong ung voi so do khoi sau:

               |
               v
   +-----------------------+
   | Nhap vao tu ban phim: |
   | a, b, c, d; max = a;  |
   +-----------------------+
               |
               v
             /   \
           /       \      Sai
         <  max < b  > ---------+
           \       /            |
             \   /              |
               |                |
          Dung |                |
               v                |
         +-----------+          |
         |  max = b; |          |
         +-----------+          |
               |                |
               +<---------------+
               |
               v
             /   \
           /       \      Sai
         <  max < c  > ---------+
           \       /            |
             \   /              |
               |                |
          Dung |                |
               v                |
         +-----------+          |
         |  max = c; |          |
         +-----------+          |
               |                |
               +<---------------+
               |
               v
             /   \
           /       \      Sai
         <  max < d  > ---------+
           \       /            |
             \   /              |
               |                |
          Dung |                |
               v                |
         +-----------+          |
         |  max = d; |          |
         +-----------+          |
               |                |
               +<---------------+
               |
               v
   +-----------------------+
   | In len man hinh gia   |
   | tri cua max           |
   +-----------------------+
               |
               v

long long a,b,c,d;
cin >> a >> b >> c >> d;
long long max = a;
if (max < b) max = b;
if (max < c) max = c;
if (max < d) max = d;
cout << max << endl;
*/

/*
Bai 2c. Viet doan lenh tuong ung voi so do khoi sau:

               |
               v
    +---------------------+
    | Nhap vao tu ban     |
    | phim: x;            |
    +---------------------+
               |
               v
             /   \
           /       \    Sai    +------------------+
         <   x > 0   > ------->|      f = 0;      |---+
           \       /           +------------------+   |
             \   /                                    |
               |                                      |
          Dung |                                      |
               v                                      |
             /   \                                    |
           /       \    Sai    +------------------+   |
         <   x > 2   > ------->|   f = x^2 - x;   |   |
           \       /           +------------------+   |
             \   /                      |             |
               |                        |             |
          Dung |                        |             |
               v                        |             |
    +---------------------+             |             |
    | f = x2 - sin(pi*x2);|             |             |
    +---------------------+             |             |
               |                        |             |
               +<-----------------------+             |
               |                                      |
               +<-------------------------------------+
               |
               v
    +---------------------+
    | In len man hinh gia |
    | tri cua f           |
    +---------------------+
               |
               v

double x,f;
cin >> x;
if (x > 0) {
    if (x > 2) f = x*2 - sin(3.14*x*2);
    else f = pow(x,2) - x;
}
else f = 0;
cout << f << endl;
*/



    return 0;
}
