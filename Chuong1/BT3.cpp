#include <iostream>
using namespace std;

//cach de giai bai toan nay vi du nhu: n= 12345
// ta lay so cuoi la 5 cong voi nTong roi giam n di mot don vi n=1234
// lap lai cho den khi n=0

int main(){
	int n;
	cout<<"Nhap n: "; cin>>n;
	
	int nTong=0;
	while(n>0)
	{
		int m=n%10;
		nTong+=m;
		n=n/10;
	}
	cout<<"Tong cac so nguyen duong n: "<<nTong<<endl;
}
