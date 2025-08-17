#include <iostream>
#include <math.h>
using namespace std;

//may bai kieu nay chi co de quy la nhanh va de nhat
//con neu lam theo vong lap thi cung kha dai
int giaithua(int n) // ham de quy de tinh ra n!
{
	if(n==1)
		return 1;
	return n*giaithua(n-1);
}

int TinhTong(int n)//ham tinh ra tong cua 1+ 2! + 3!+….+n! // bang cach ket hop ham tinh n! lai
{
	if(n==1)
		return 1;
	return TinhTong(n-1)+giaithua(n);
}

int main(){
	int n;
	cout<<"Nhap vao n: "; cin>>n;
	cout<<"A= 1+ 2! + 3!+ +n! = "<<TinhTong(n);
}
