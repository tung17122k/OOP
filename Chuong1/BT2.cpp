#include <iostream>
#include <math.h>
using namespace std;
//bai nay co 2 cach dung de quy hoac vong lap for tuong tu bai so 1

//cach 1
//int vonglap(int n)
//{
//	int nTong = 1; //khoi tao bien bang 1 de tranh truong hop bien khoi tao luu gia tri rac
//	for(int i=1;i<=n;i++)
//	{
//		nTong*=i;
//	}
	//return nTong;
//}

int dequy(int n)
{
	if(n==1)
		return 1;
	return n*dequy(n-1);
}

int main()
{
	int n;
	cout<<"Nhap n: "; cin>>n;
	cout<<"T(n) = 1 *  2 * 3*  * N =  "<<dequy(n);
}
