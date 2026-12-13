/*Bài 16. Viết chương trinh nhập màng a một chiều vào từ bàn phím, sắp
xếp giá trị các phần tử của mảng theo thứ tự tăng dần bằng phương pháp
heap sort.*/
#include <iostream>
int a[100],n;
using namespace std;
void nhapmang(int a[], int n)
{
	cin>>n;
	for(int i=0; i<n; i++)
	{
		cin>>a[i];
	}
}

void heapify(int a[], int n, int i)
{
	int largest=i;
	int left= 2*i+1;
	int right= 2*i+2;

	if(left<n && a[left]>a[largest]) largest=left;
	if(right<n && a[right]>a[largest]) largest=right;

	if(largest!=i)
	{
	int temp=a[i];
	a[i]=a[largest];
	a[largest]=temp;

	heapify(a,n,largest);
	}
}
void xuatmang(int a[], int n)
{
	for(int i=0; i<n; i++)
	cout<<a[i]<<" ";
	cout<<endl;
}
int main()
{
	nhapmang(a[],n);
	heapify(a,n);
	xuatmang(a,n);
	return 0;
}
