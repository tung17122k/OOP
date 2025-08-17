#include <iostream>
#include <string>
#include <iomanip> //thu vien nay giup ta goi ra ham setw()
#define MAX	100
using namespace std;

//class <ten class>
//{
//<kieu truy cap>:
//	(cac thuoc tinh)
//public:
//	(cac phuong thuc)
//}

class Employee //khoi tao mot lop nhan vien gom 4 thuoc tinh
{
private:
	int ID;
	string fullname;
	long int salary;
	static string companyName; //kieu du lieu tinh static
public:
	Employee();
	void Input();
	void OutPut();
};

string Employee::companyName = "FPT"; //gan cho kieu du lieu tinh nay luon la FPT

//cac ban co the khai bao cac chuc nang cua ham ngay trong class hoac ngoai class nhu the nay
//viec khai bao cac thuoc tinh ngoai class luon duoc uu tien hon

Employee::Employee() //ham khoi tao khong co tham so truyen vao
{
	ID = 0;
	fullname = "No Name";
	salary = 0;
}

void Employee::Input() //ham nhap vao du lieu cho class
{
	cout << "ID: ";
	cin >> ID;
	
	//de nhap du lieu cho string ta can chu y:
	//1. xoa bo nho dem (neu truoc do da nhap du lieu cho 1 bien) // su dung cau lenh fflush(stdin) hoac cin.ignore()
	fflush(stdin);
	cout << "Full name: ";
	getline(cin, fullname); //su dung ham getline(cin, <ten bien>) de nhap du lieu cho string
	cout << "Salary: ";
	cin >> salary;
}

void Employee::OutPut()//ham hien thi theo list cho class nhan vien
{
	//hieu don gian setw(n) la cac ban dung n o trong de ghi du lieu 
	//vi du: setw(5)<<ID la bo ra 5 o trong de ghi thuoc tinh ID
	cout << setw(5) << ID << setw(20) << fullname << setw(10) << salary << setw(15) << companyName << endl;
}

int main() {
	int n;
	Employee E[MAX]; //de tao mot list nhan vien ta co the dung array // Nho khoi tao define MAX 100 ben tren

	cout << "So nhan vien can nhap: ";
	cin >> n;

	for (int i = 0; i < n; i++)
	{
		cout << "Nhap vao nhan vien thu " << i + 1 << endl;
		E[i].Input(); //goi den ham nhap cho nhan vien thu i
	}

	//de co the hien thi theo dinh dang danh sach thi ta cung lam tuong tu voi cac o chu thich ban dau
	//VD: setw(5) << "STT"
	cout << "\n============= BANG NHAN VIEN TRONG CONG TY =============" << endl;
	cout << setw(5) << "STT" << setw(5) << "ID" << setw(20) << "FULL NAME" << setw(10) << "SALARY" << setw(15) << "COMPANY" << endl;
	for (int i = 0; i < n; i++)
	{
		cout << setw(5) << i+1;
		E[i].OutPut();

	}

	



}
