/*Bài 15. Viết chương trình nhập mảng a một chiều vào từ bàn phím, sẳp
xếp giá trị các phần tử của mảng theo thứ tự tăng dần bàng phucmg pháp
quick sort.*/
#include <iostream>
using namespace std;
int n, a[100];
void nhapmang()
{
	cin >> n;
	for(int i=0; i<n; i++)
	{
		cin >> a[i];
	}
}
void quicksort(int a[], int left, int right)
{
	if(left >= right) return;
	
	int pivot = a[left + (right - left) /2];
	int i = left;
	int j = right;
	
	while (i<=j)
	{
		while(a[i]<pivot) i++;
		while(a[j]>pivot) j--;
		if(i<=j)
		{
			int temp=a[i];
			a[i]=a[j];
			a[j]=temp;
			i++;
			j--;
		}
	}
	if(left<j) quicksort(a,left,j);
	if(i<right) quicksort(a,i,right);
}

void xuatmang(int a[],int n)
{
	for(int i=0; i<n; i++)
	{
	cout<<a[i]<<" ";
	}
cout<<endl;
}

int main()
{
	nhapmang();
	quicksort(a,0,n-1);
	xuatmang(a,n);
	return 0;
}
