#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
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

/*
Bai 2d. Viet doan lenh tuong ung voi so do khoi sau:

               |
               v
    +---------------------+
    | Nhap vao tu ban     |
    | phim: a, b;         |
    +---------------------+
               |
               v
             /   \
           /       \    Sai    +-----------------------+
         <   a > 0   > ------->| In len man hinh:      |---+
           \       /           | a*a + b*b             |   |
             \   /             +-----------------------+   |
               |                                           |
          Dung |                                           |
               v                                           |
             /   \                                         |
           /       \    Sai    +-----------------------+   |
         <   b > 0   > ------->| In len man hinh:      |-+ |
           \       /           | sqrt(a) + b^2         | | |
             \   /             +-----------------------+ | |
               |                                         | |
          Dung |                                         | |
               v                                         | |
    +---------------------+                              | |
    | In len man hinh:    |                              | |
    | sqrt(a) + sqrt(b)   |                              | |
    +---------------------+                              | |
               |                                         | |
               +<----------------------------------------+ |
               |                                           |
               +<------------------------------------------+
               |
               v


double a, b;
cin >> a >> b;
if (a > 0) {
    if (b > 0) cout << sqrt(a) + sqrt(b) << endl;
    else cout << sqrt(a) + pow(b, 2) << endl;
}
else cout << a * a + b * b << endl;
*/

/*Bài 3: thang điểm quy định về việc xếp loại sinh
viên được cho bởi bảng sau
                    ĐIỂM TRUNG BÌNH - XẾP LOẠI
                     nhỏ hơn 5 - kém
                     từ 5 đến nhỏ hơn 7 - trung bình
                     từ 7 đến nhỏ hơn 8.5 - khá
                     từ 8.5 đến 10 - giỏi
sử dụng thông tin trên, viết chương trình bằng ngôn ngữ c++ thực hiện
việc nhập vào điểm trung bình của một sinh viên bất kỳ, từ đó xác định
xếp loại học lực của sinh viên đó và hiển thị ra xếp loại ra màn hình

double dtb;
cin >> dtb;
if (dtb < 5) cout << "kém";
else if (dtb >= 5 && dtb < 7) cout << "trung bình";
else if (dtb >= 7 && dtb < 8.5) cout << "khá";
else if (dtb >= 8.5 && dtb <= 10) cout << "giỏi";
*/

/*Bài 4: việc quy đổi điểm 10 sang thang điểm chữvới sinh viên học theo tín
chỉ được thực hiện theo bảng sau:
                        ĐIỂM SỐ - ĐIỂM CHỮ
                        Nhỏ hơn 4 - F
                        từ 4 đến 5.4 - D
                        từ 5.5 đến 6.9 - C
                        từ 7 đến 8.4 - B
                        từ 8.5 đến 10 - A
Sử dụng thông tin trong bảng trên, viết chương trình bằng ngôn ngữ c++ thực hiện việc nhập vào
điểm số của một sinh viên bất kỳ, hiển thị kết quả điểm chữ của sinh viên đó ra màn hình chính

    double diem;
    cin >> diem;
    if (diem < 4) cout << "F";
    else if (diem >= 4 && diem < 5.5) cout << "D";
    else if (diem >= 5.5 && diem < 7) cout << "C";
    else if (diem >= 7 && diem < 8.5) cout << "B";
    else if (diem >= 8.5 && diem <= 10) cout << "A";
*/

/* Bài 5 viết chương trình nhập vào 1 biến nhiệt độ. nếu nhiệt độ nhỏ hơn 100 thông
báo "Nho hon nhiet do soi cua nuoc", neu bang 100 thong bao "Bang nhiet do soi cua nuoc"
, trái lại thông báo "Lon hon nhiet do soi cua nuoc"


long long t;
cin >> t;
if (t < 100) cout << "Nho hon nhiet do soi cua nuoc";
else if (t == 100) cout << "Bang hon nhiet do soi cua nuoc";
else cout << "Lon hon nhiet do soi cua nuoc";
*/

/*Bài 6: Viết chương trình nhập vào 1 số. Nếu số đó âm hiển thị thông báo "So am"
,nếu bằng 0 hiển thị thông báo "So 0", trái lại hiển thị "So duong"

long long a;
cin >> a;
if (a < 0) cout << "So am";
else if (a == 0) cout << "So 0";
else cout << "So duong";
*/

/*Bài 7 : Viết chương trình nhập vào hai số x,y . Nếu x lớn hơn y và y khác 0 thì tính và hiển thị x*y

long long x,y;
cin >> x >> y;
if (x > y && y != 0) cout << x*y;
*/

/*Bài 8: viết chương trình nhập số x từ bàn phím. Kiểm tra nếu x chẵn thì hiển thị x^2 trái lại hiển thị x^3

long long x;
cin >> x;
if (x % 2 == 0) cout << pow(x,2);
else cout << pow(x,3);
*/







    return 0;
}
