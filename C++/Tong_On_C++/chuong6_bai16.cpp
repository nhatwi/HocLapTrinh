/*Bài 16. Viết chương trinh nhập màng a một chiều vào từ bàn phím, sắp
xếp giá trị các phần tử của mảng theo thứ tự tăng dần bằng phương pháp
heap sort.*/
#include <iostream>
using namespace std;

int a[100], n;

// Nhớ truyền &n để cập nhật số phần tử n ra bên ngoài
void nhapmang(int a[], int &n)
{
	cin >> n;
	for (int i = 0; i < n; i++)
	{
		cin >> a[i];
	}
}

void heapify(int a[], int n, int i)
{
	int largest = i;	   // Giả sử cha i lớn nhất
	int left = 2 * i + 1;  // Con trái
	int right = 2 * i + 2; // Con phải

	if (left < n && a[left] > a[largest])
		largest = left;
	if (right < n && a[right] > a[largest])
		largest = right;

	if (largest != i)
	{
		int temp = a[i];
		a[i] = a[largest];
		a[largest] = temp;

		// Vun tiếp xuống nhánh con vừa bị đổi chỗ
		heapify(a, n, largest);
	}
}
void heapSort(int a[], int n)
{
	// 1. Xây Max-Heap ban đầu từ dưới lên -> số lớn nhất lên a[0]
	for (int i = n / 2 - 1; i >= 0; i--)
	{
		heapify(a, n, i);
	}

	// 2. Rút đỉnh a[0] về cuối mảng i, rồi vun lại phần còn lại
	for (int i = n - 1; i > 0; i--)
	{
		int temp = a[0];
		a[0] = a[i];
		a[i] = temp;

		heapify(a, i, 0);
	}
}

void xuatmang(int a[], int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << a[i] << " ";
	}
	cout << endl;
}

int main()
{
	nhapmang(a, n);
	heapSort(a, n);
	xuatmang(a, n);
	return 0;
}