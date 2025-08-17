#include <iostream>
#include <math.h>
#define MAX 100
using namespace std;


void InPut(int a[], int n) //ham nhap vao cac phan tu cho mang
{
	for(int i=0;i<n;i++)
	{
		cout<<"Nhap vao phan tu thu "<<i+1<<": ";
		cin>>a[i];
	}
}

void OutPut(int a[], int n) //ham xuat cac gia tri trong mang
{
	cout << "\n-------------------------------" << endl;
	for (int i = 0; i < n; i++)
		cout << a[i] << "  ";
}

bool checksoCP(int n) //ham bool kiem tra so n co la chinh phuong hay khong
{
	int i=0;
	while(i*i<=n)
	{
		if(i*i==n)
			return true;
		i++;
	}
	return false;
}

void InSoCP(int a[], int n) //ham in ra so chinh phuong co trong mang
{
	cout << "\n-------------------------------" << endl;
	for (int i = 0; i < n; i++)
		if(checksoCP(a[i])==true)
			cout << a[i] << "  ";
}

int main(){
	int a[MAX],n;
	
	cout<<"Nhap vao so luong phan tu cho mang: ";
	cin>>n;
	InPut(a,n);
	
	cout<<"\nMang vua nhap: ";
	OutPut(a,n);
	
	cout<<"\n\nSo chinh phuong trong mang: ";
	InSoCP(a,n);
	
	
}











