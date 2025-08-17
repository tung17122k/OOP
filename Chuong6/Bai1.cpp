#include <stdio.h>
#include <iostream>
#include <string.h>
using namespace std;

//tao mot class phan so nhu bthg
class PhanSo {
private:
	int tuSo;
	int mauSo;
public:
	PhanSo() //ham tao khong tham so truyen vao
	{
		tuSo = 0;
		mauSo = 1;
	}
	void NhapPS() //nhap vao phan so
	{
		cout << "\nTu so: ";
		cin >> tuSo;
		cout << "\nMau so: ";
		cin >> mauSo;
	}
	void XuatPS() //xuat ra phan so
	{
		cout << tuSo << "/" << mauSo << endl;
	}
	float tinhPS() //tinh phan so (nho ep kieu)
	{
		return (float)tuSo / mauSo;
	}
};

//khuan hinh ham cho stack
template<class T>
class Stack 
{
private:
	int count;
	T data[100];
public:
	Stack() //khoi tao stack rong
	{
		count = 0;
	}
	bool IsEmpty() //kiem tra stack rong hay khong 
	{
		if (count == 0)
			return true;
		else
			return false;
	}
	void Push(T item) //them 1 phan tu vao dinh stack
	{
		data[count] = item;
		++count;
	}
	T Pop() //lay ra mot phan tu o dinh stack
	{
		--count;
		return data[count];
	}
	
	//chuyen biet hoa ham Push
	void Push(const char* item) 
	{
		data[count] = strdup(item);
		++count;
	}
	void SapXep()
	{
		for (int i = 0; i < count - 1; i++)
			for (int j = i + 1; j < count; j++)
				if (data[i] < data[j])
					swap(data[i], data[j]);
	}
};

//chuyen biet hoa cho stack phan so
template<>
class Stack<PhanSo> //truyen vao phanso de chuyen biet hoa class stack phan so
{
	//tien hanh sao chep cac thuoc tinh va phuong thuc 
	//luu ý: cac thuoc tinh và phuong thuc luc nay deu la phanso
private:
	int count;
	PhanSo data[100];
public:
	Stack() {
		count = 0;
	}
	void Push(const PhanSo PS) 
	{
		data[count] = PS;
		count++;
	}
	bool IsEmpty() 
	{
		if (count == 0)
			return true;
		else
			return false;
	}
	PhanSo Pop() 
	{
		--count;
		return data[count];
	}
	void SortPS(Stack PS) 
	{
		for (int i = 0; i < count - 1; i++)
			for (int j = i + 1; j < count; j++)
				if (data[i].tinhPS() < data[j].tinhPS())
					swap(data[i], data[j]);
	}
};

int main() {
	int n;
	Stack<int> SN; //khai bao mot stack int
	Stack<PhanSo> PS; //khai bao mot stack phanso

	//Push vao stack so nguyen
	cout << "\nNhap phan tu can Push (nhap 0 neu can thoat)!!!\n";
	do
	{
		cin >> n;
		SN.Push(n);
	} while (n!=0);

	SN.Pop(); //Pop ra phan tu cuoi la 0
	SN.SapXep(); //sort lai stack

	//Pop het stack ra ngoai
	cout << "\nStack sau khi sort: ";
	while (SN.IsEmpty()==false)
	{
		cout << " " << SN.Pop();
	}

	//nhap stack phan so moi
	int lc;
	do
	{
		cout << "\n\n1_Nhap stack phan so";
		cout << "\n2_Thoat !!!";
		cout << "\nBan chon: ";
		cin >> lc;
		switch (lc)
		{
		case 1:
		{
			PhanSo temp;
			temp.NhapPS();
			PS.Push(temp);
			break;
		}	
		case 2:
			break;
		}
	} while (lc!=2);

	//sap xep stack phan so
	PS.SortPS(PS);
	
	//hien thi phan so sau khi sap xep
	cout << "\nStack phan so sau khi sort: " << endl;
	while (PS.IsEmpty() == false)
	{
		PS.Pop().XuatPS();
	}
	return 0;
}

