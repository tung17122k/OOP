#include <iostream>
#include <math.h>
using namespace std;
//bai nay co the lam bang vong lap for hoac de quy

//cach 1
//int vonglap(int n)
//{
//	int nTong = 0; //khoi tao bien bang 0 de tranh truong hop bien khoi tao luu gia tri rac
//	for(int i=1;i<=n;i++)
//	{
//		nTong+=i;
//	}
//	return nTong;
//}

//cach 2: on lai de quy trong mon cau truc dl va gt
int dequy(int n)
{
	if(n==0)
		return 0;
	return n+dequy(n-1);
}

int main()
{
	int n;
	cout<<"Nhap n: "; cin>>n;
	cout<<"S(n) = 1 + 2 + 3 +   + n =  "<<dequy(n);
}
