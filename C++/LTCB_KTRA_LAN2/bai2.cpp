#include <iostream>
using namespace std;

int main() {
    int F, S, N;
    cin >> F >> S >> N;

    int D = 0, K = 0;
    int hien_tai = S; // Ban đầu thang máy ở tầng S
    int huong_cu = 0; // 0: chưa di chuyển, 1: đi lên, -1: đi xuống

    int biendem = 0;
    while (biendem < N) {
        int can_den;
        cin >> can_den;

        if (can_den > hien_tai) {          // Lượt này đi lên
            D += (can_den - hien_tai);
            if (huong_cu == -1) {          // Trước đó đang đi xuống -> đổi hướng
                K++;
            }
            huong_cu = 1;
            hien_tai = can_den;
        } else if (can_den < hien_tai) {   // Lượt này đi xuống
            D += (hien_tai - can_den);
            if (huong_cu == 1) {           // Trước đó đang đi lên -> đổi hướng
                K++;
            }
            huong_cu = -1;
            hien_tai = can_den;
        }
        // Nếu can_den == hien_tai: bỏ qua để giữ nguyên D, K và huong_cu

        biendem++;
    }

    cout << D << " " << K;
    return 0;
}