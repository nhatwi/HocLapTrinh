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

/*
Bài 9: Viết chương trình nhập vào 2 số x và y. Nếu |x - y| < 0.00005 thì hiển thị sai số bằng 0
,trái lại hiển thị sai số bằng |x-y| / 2 

double x, y;
cin >> x >> y;
if (abs(x - y) < 0.00005) cout << "Sai số bằng: " << 0;
else cout << "Sai số bằng: " << (abs(x - y)) / 2;
*/

/*
Bài 10: Viết chương trình nhập vào hai số a và b. Nếu a > b thì yêu cầu nhập c rồi hiển thị (a-b)*c,
trái lại hiển thị  a*b


double a, b;
cin >> a >> b;

if (a > b) {
    double c;
    cin >> c;
    cout << (a - b) * c;
}
else cout << a * b;
*/


/*
Bài 11: Viết chương trình nhập vào hai cạnh của hình chữ nhật a,b. 
Kiểm tra, nếu a, b dương thì tính diện tích hình chữ nhật, trái lại
, thông báo "Du lieu nhap vao khong dung"

double a, b;
cin >> a >> b;
if (a > 0 && b > 0) cout << a * b;
else cout << "Du lieu nhap vao khong dung";
*/

/*Bài 12: Viết chương trình nhập vào 2 số a và b. Thông báo số nao lớn nhất trong 2 số trên

long long a, b;
cin >> a >> b;
if (a > b) cout << a << "Lớn nhất";
else cout << b << "Lớn nhất";
*/

/*
Bài 13: Một góc là nhọn nếu nó nhỏ hơn 90 độ, là vuông nếu nó là 90 độ và tù 
nếu nó lớn hơn 90 độ. Viết chương trình nhập vào số đo của một góc, hiển thị lên màn
hình góc đó là loại góc gì?

double goc;
cin >> goc;
if (goc < 90) cout << "Góc nhọn";
else if (goc == 90) cout << "Góc vuông";
else cout << "Góc tù";

*/

/*
Bài 14: Viết chương trình nhập vào 1 số và theo sau là 1 dấu cách và tiếp theo là 1 kí tự. nếu 
kí tự đó là f thì số đã nhập là nhiệt độ tính theo Fahrenheit và yêu cầu chuyển sang thang nhiệt độ Celsius
, ngược lại nếu kí tự nhập vào là c chuyển từ Celsius sang Fehrenheit. Nếu kí tự không phải là f hoặc c thì 
thông báo lên màn hình nhập sai dữ liệu và kết thúc chương trình. Công thức chuyển đổi như sau:
                            Celsius = (5.0/9.0)*(Fahrenheit - 32.0)
                            Fahrenheit = (9.0/5.0)*Celsius + 32

double t;
char a;
cin >> t >> a;
if (a == 'f') {
    cout << (5.0 / 9.0) * (t - 32.0);
}
else if (a == 'c') {
    cout << (9.0 / 5.0) * t + 32.0;
}
else cout << "Nhap sai du lieu";
*/

/*Bài 15: Viết chương trình sau sử dụng switch:
if (factor == 1)
    p = 25.0;
else
if (factor == 2)
    p = 6.0;
else
    if ((factor == 4) || (factor == 6))
        p = 200;

double p;
long long factor;
cin >> factor;
switch (factor) {
case 1:
    p = 25.0;
    break;
case 2:
    p = 6.0;
    break;
case 3:
    p = 100;
    break;
case 4:
case 6:
    p = 200;
}
cout << p << endl;
*/

/*Bài 17: Viết chương trình nhập vào 3 số a,b,c tương ứng là ngày tháng năm nào đó. 
In xem đó có phải là 3 số hợp lệ k ???


long long ngay, thang, nam;
cin >> ngay >> thang >> nam;

// 1. Chặn ngay từ đầu các giá trị <= 0 hoặc tháng > 12
if (ngay <= 0 || thang <= 0 || thang > 12 || nam <= 0) {
    cout << "Khong hop le";
}
else {
    // 2. Xác định số ngày tối đa của tháng đó
    int maxNgay;
    switch (thang) {
    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
        maxNgay = 31;
        break;
    case 4: case 6: case 9: case 11:
        maxNgay = 30;
        break;
    case 2:
        if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0))
            maxNgay = 29;
        else
            maxNgay = 28;
        break;
    }

    // 3. Đối chiếu ngày nhập vào với số ngày tối đa
    if (ngay <= maxNgay)
        cout << "Hop le";
    else
        cout << "Khong hop le";
}
*/

/*Bài 18 Viết chương trình nhập vào 1 năm nào đó. In lên màn hình năm đó có phải là năm nhuận hay không?

long long nam;
cin >> nam;
if ((nam % 4 == 0 && nam % 100 != 0) || nam % 400 == 0) cout << "Nam nhuan" << endl;
else cout << "Khong phai nam nhuan" << endl;
*/

/*Bài 19: Viết chương trình nhập vào 4 số thực a,b,c,d tìm và in ra số lớn nhất 
    double a,b,c,d;
    cin >> a >> b >> c >> d;
    double max = a;
    if (max < b) max = b;
    if (max < c) max = c;
    if (max < d) max =d;
   cout << max << endl; 
*/


/*Bài 20: viết chương trình nhập vào 2 số x và y và 1 trong 4 toán tử +,-,*, /
nếu là + thì in ra x + y và tương tự các toán tử còn lại 
    char a;
    cin >> a;
    double x,y;
    cin >> x >> y;
    if (a == '+') cout << x + y;
    if (a == '-') cout << x - y;
    if (a == '*') cout << x * y;
    if (a == '/') {
        if (y != 0) cout << x / y;
        else cout << "Khong chia dc";
    }
    */

/* Bài 21: Viết chương trình nhập vào 3 số thực dương a,b,c . Kiểm tra  xem a,b,c có 
phải là 3 cạnh của tam giác không? Nếu là 3 cạnh của tam giác thì diện tích của tam giác

    double a,b,c;
    cin >> a >> b >> c;
    if ((a > 0 && b > 0 && c > 0) && ((a + b > c) || (a + c > b) || (c + b > a))) {
        double p = (a + b + c) / 2;
        cout << "La tam giac va co dien tich" << sqrt(p*(p-a)*(p-b)*(p-c)) << endl;
    }
    else cout << "Khong phai tam giac" << endl;
*/

/*Bài 22: Viết chương trình tính giá trị của f, với x là số thực được nhập từ bàn phím.
        /--0 với x <= 0
f(x)---| x^2 - x với 0 < x <= 2 
        \-- x^2 - sin*pi*x^2 với x > 2

    const double pi = 3.14;
    double x;
    cin >> x;
    if (x <= 0) cout << 0;
    if (x > 0 && x <= 2) cout << pow(x,2) - x;
    if (x > 2) cout << pow(x,2) - sin(pi*pow(x,2));
*/

/*
Bài 23: Viết chương trình tính tiền điện với chỉ số mới và chỉ số cũ được nhập nhập vào từ bàn phím.
In ra màn hình chỉ số cũ, chỉ số mới, và sô tiền phải trả. Biết rằng 100kWh đầu giá 550, từ kWh
101 - 150 giá 1.110, từ kWh 151-200 giá 1.600, từ kWh 201 - 400 giá 1.720, từ kWh 401 trở lên giá 1.780


double chi_so_cu, chi_so_moi, kwh, tien = 0;
cin >> chi_so_cu >> chi_so_moi;

if (chi_so_cu < 0 || chi_so_moi < chi_so_cu) {
    cout << "Chi so dien khong hop le!";
}
else {
    kwh = chi_so_moi - chi_so_cu;

    if (kwh <= 100) {
        tien = kwh * 550;
    }
    else if (kwh <= 150) {
        tien = 100 * 550 + (kwh - 100) * 1110;
    }
    else if (kwh <= 200) {
        tien = 100 * 550 + 50 * 1110 + (kwh - 150) * 1470;
    }
    else if (kwh <= 300) {
        tien = 100 * 550 + 50 * 1110 + 50 * 1470 + (kwh - 200) * 1600;
    }
    else if (kwh <= 400) {
        tien = 100 * 550 + 50 * 1110 + 50 * 1470 + 100 * 1600 + (kwh - 300) * 1720;
    }
    else {
        tien = 100 * 550 + 50 * 1110 + 50 * 1470 + 100 * 1600 + 100 * 1720 + (kwh - 400) * 1780;
    }

    cout << "Chi so cu: " << chi_so_cu << endl;
    cout << "Chi so moi: " << chi_so_moi << endl;
    cout << "So tien phai tra: " << tien << endl;
}
*/

/*
Bài 24: Viết chương trình nhập vào các hệ số a1,b1,c1,a2,b2,c2 đê giải phương trình bậc nhất sau: 
|-a1*x + b1*y = c1
|-a2*x + b2*y = c2
*/
double a1, b1, c1, a2, b2, c2, D, Dx, Dy;
cin >> a1 >> b1 >> c1 >> a2 >> b2 >> c2;
D = a1 * b2 - a2 * b1;
Dx = c1 * b2 - c2 * b1;
Dy = a1 * c2 - a2 * c1;
if (D != 0) {
    cout << "x " << Dx / D;
    cout << "y " << Dy / D;
}
else if (Dx == 0 && Dy == -0) cout << "He co vo so nghiem";
else if (D == 0 && (Dx != 0 || Dy != 0)) cout << "He vo nghiem";

    return 0;
}
