#include <iostream>
#include <math.h>
#include <conio.h>
#define MAX 100
using namespace std;

void InPut(char str[], int &n) //ham nhap vao xau cac ky tu
{
	while(true)
	{
		char k=getch(); //su dung ham getch() de nhap du lieu vao ban phim
		int t=k;
		if(t==27 || t==13 || t==32) //kiem tra xem co phai la enter hay esc hay phim cach khong //neu phai thi thoat khoi ctrinh
			break;
		cout<<k<<endl;
		str[n]=k; //sau khi lay du lien tu ban phim qua bien k ta gan lai cac bien do vao mang char str
		n++;
	}
}

void OutPut(char str[], int &n) //xuat cac ky tu trong mang ra
{
	cout<<"\n-------------------------\n";
	for(int i=0;i<n;i++) {
		cout<<str[i]<<"  ";
	}
}

void DaoXau(char a[], int n) //ham dao xau ky tu //don gian la cac ban doi cho a[i] va a[j] lan luot cho nhau la duoc
{
	int j=n-1;
	for(int i=0;i<n/2;i++)
	{
		swap(a[i],a[j]);
		j--;
	}
}

//a b c d
//d b c a
//d c b a
//d c b a

int main(){
	char a[MAX];
	int n;
	
	cout<<"\nNhap vao cac ky tu cho xau: \n";
	InPut(a,n);
	
	cout<<"\nCac ky tu vua nhap: ";
	OutPut(a,n);
	
	DaoXau(a,n);
	cout<<"\n\nXau ki tu vua nhap sau khi bi dao nguoc:";
	OutPut(a,n);
	

}











