#include <iostream>
#include <cmath>
using namespace std;
int main () {
    /*Bài 15 viết chương trình tính chu vi, diện tích hình tam giác 
    có ba cạnh a,b,c nhập từ bàn phím
    double a,b,c,p;
    cin >> a >> b >> c;
    p = (a + b + c)/2;
    //Diện tích hình tam giác là//
    double S = sqrt(p*(p-a)*(p-b)*(p-c));
    cout << "Diện tích hình tam giác là " << S << endl << "Chu vi hình tam giác là " << p * 2;
    */

   /*Bài 17: Cho tam giác ABC, viết chương trình để thực hiện việc tính 
   chu vi, diện tích và bán kính đường tròn nội tiếp, ngoại tiếp của nó
   double a, b, c;
   cin >> a >> b >> c;
   double p = a + b + c;
    cout << "Chu vi: " << p << "Diện tích: " << sqrt((p/2)*((p/2)-a)*((p/2)-b)*((p/2)-c)) << endl;
    cout << "Bán kính đường tròn nội tiếp: " << (sqrt((p/2)*((p/2)-a)*((p/2)-b)*((p/2)-c))) / (p/2) << endl;
    cout << "Bán kính đường tròn ngoại tiếp: " << (a * b * c) / (4 * sqrt((p/2)*((p/2)-a)*((p/2)-b)*((p/2)-c))) << endl;
    */

    /*
    Bài 18: Viets chương trình tính thể tích của một hình cầu bán kính r nhập từ bàn phím. 
    Biết công thức tính thể tích là: V = (4 * pi * r^3) / 3 
    
    double r;
    cin >> r;
    const double pi = 3.14;
    cout << "Thể tích hình cầu là: " << (4*pi*pow(r,3))/3.0 << endl;
    */

    /*Bài 19: Viết chương trình tính thời gian đi tới đích của một chiếc ô tô biết độ dài quãng đường s 
    và vận tốc trung bình của xe là v được nhập từ bàn phím
    double s, v;
    cin >> s >> v;
    cout << "Thời gian t = " << s/v << endl;
    */

    /*Bài 20: Viết chương trình tính tổng các số nguyên từ a tới b biết: 
    s = (n/2) * (2*a + (n-1)* d)
    với n,a,d kiểu số nguyên, được nhập vào bàn phím; 
    s : tổng từ a tới b;
    n: số lượng số nguyên được thực hiện tính tổng
    a: giá trị của số nguyên đầu tiên;
    d: độ lệch giữa hai số liên tiếp (cách đều nhau).
    
    long long n,a,d;
    cin >> n >> a >> d;
    cout << "tổng các số nguyên từ a tới b là: " << (n/2) * (2*a + (n-1)* d) << endl;
    */


    /*Bài 21: Công thức Newton tính trọng lượng của một vật như sau: 
    F = M * Ae
    Trong đó: 
    F: Trọng lượng của vật;
    M: Khối lượng của vật;
    Ae: Gia tốc gây ra bởi lực hấp dẫn của trái đất (9.82 m/s^2)
    Từ các thông tin trên, hãy viết chương trình tính trọng lượng của 
    một vật với khối lượng của vật được nhập từ bàn phím

    double M;
    cin >> M;
    const double Ae = 9.82;
    cout << "Trọng lượng của vật là: " << M * Ae;
    */



    /*Bài 22: Viết chương trình chuyển đổi nhiệt độ từ độ F sang độ C rồi hiển thị 
    kết quả ra màn hình với nhiệt độ F được nhập vào từ bàn phím. Công thức chuyển đổi
    giữa hai thang nhiệt độ như sau: C = 5.0/9.0(F-32.0)
    
    double f;
    cin >> f;
    cout << "Đổi sang độ C: " << (5.0/9.0)*(f-32.0);
    */



    /*Bài 23: Viết chương trình để tính động năng của một vật khi nó di 
    chuyển biết khối lượng của vật và vận tốc di chuyển được nhập từ bàn phím 
    Công thức Newton đẻ tính động năng như sau: 
    E = (1/2) * m * v^2
    Với: E là động năng của vật, m là khối lượng của vật và v là vận tốc di chuyển của vật
    
    double m,v;
    cin >> m >> v;
    cout << "Động năng của vật là: " << 0.5 * m * pow(v,2) << endl;
    */



    /*
    Bài 24: Cho mạch điện RC như hình sau; trong đó hiệu điện thế V được cho bởi
    công thức V = E(1 - e^(-t/RC))/R, t là thời gian (tính theo giây) sau khi
    công tắc bật. Sử dụng công thức trên tính hiệu điện thế qua tụ điện khi t
    có thời gian là 0.55 s.

                        R = 50 Ohm
                +--------/\/\/\/\--------+
                |                        |
            -----                      |
    E = 60V    ---                     ----- C = 220 x 10^-6 F
                |                      -----
                |                        |
                +------------------------+
    
     double V = (60 * (1 - exp(-0.55/(50*220*pow(10,-6))))) / 50; 
     cout << "Hiệu điện thế qua tụ điện khi t có thời gian là 0.55s: " << V << endl;
    */




    /*
    Bài 25: Cho mạch điện như hình sau trong đó cường độ dòng điện i được tính theo
    công thức i = (E)e^(-t/RC)/R. Sử dụng công thức này, hãy viết chương trình tính
    hiệu điện thế của tụ điện khi t = 0.32 s.

                        R = 8100 Ohm
                +---------/\/\/\/\---------+
                |                          |
            -----                        |
    E = 15V    ---                       ----- C = 17 x 10^-6 F
                |                        -----
                |                          |
                +--------------------------+
    

    double i = (15 * exp(-0.32/(8100*17*pow(10,-6)))) / 8100.0;
    cout << "Hiệu điện thế của tụ điện khi t = 0.32s là: " <<  i << endl;
    */

    /*
    Bài 26: Định luật làm lạnh của Newton áp dụng cho một vật thể với nhiệt độ ban
    đầu là T được đặt trong môi trường có nhiệt độ là A, vật đó sẽ có nhiệt độ là
    TFIN sau t phút được theo công thức TFIN = (T - A)e^(-kt) + A.
    Trong đó e = 2.71828, k là hệ số nhiệt dựa vào chất liệu làm vật thể đó.
    Sử dụng công thức trên viết chương trình xác định nhiệt độ đạt tới của một vật
    thể sau 20 phút khi chúng được đặt trong nước với nhiệt độ 60 °C. Giả sử rằng
    nhiệt độ của vật thể lúc đầu là 150 °C và hệ số nhiệt k là 0.0367.
    */
    cout << (150 - 60) * exp(-0.0367*20) + 60;

    return 0;
}   