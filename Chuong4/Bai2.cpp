#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string>
#include <time.h>
using namespace std;

int dem = 0;
int nDay;
int nMonth;
// Khai báo bien time de lay gia tri thoi gian thuc cua may tinh
time_t Time = time(0);
// khoi tao con tro now lay gia tri tu bien time
tm* Now = localtime(&Time);


class Date 
{
protected:
	int day;
	int month;
	int year;
public:
	void InPutDT();
	void OutPutDT();
	bool checkt3();
	bool checkNow();
};

bool Date::checkNow() //ham kiem tra thoi gian hien tai
{
	nDay = Now->tm_mday;
	nMonth = Now->tm_mon + 1;
	if ((day == nDay) && (month == nMonth))
		return true;
	else
		return false;
}

bool Date::checkt3() //kiem tra nhung ai co sinh nhat vao thang 3
{
	if (month == 3)
		return true;
	else
		return false;
}

void Date::OutPutDT() //xuat du lieu lop date
{
	cout << day << "/" << month << "/" << year << endl;
}

void Date::InPutDT() //nhap du lieu lop date
{
	cout << "\nDay: ";
	cin >> day;
	cout << "\nMonth: ";
	cin >> month;
	cout << "\nYear: ";
	cin >> year;
}

class SinhVien 
{
private:
	string HoTen;
	string lop;
	Date ngaysinh; //su dung quan he cau thanh (lop sinh vien duoc tao nen tu lop date)
public:
	void InPut();
	void OutPutLop(string l);
	void OutPutThang3();
	void OutPutNow();
};

void SinhVien::InPut() //nhap vao du lieu cho lop sinh vien
{
	cout << "\nHo ten sinh vien: ";
	cin.ignore();
	getline(cin, HoTen);
	cout << "\nLop: ";
	getline(cin, lop);
	ngaysinh.InPutDT();
}

void SinhVien::OutPutThang3() //xuat ra nhung nguoi co sinh nhat thang 3
{
	if ((ngaysinh.checkt3()))
	{
		cout << "\nHo ten: " << HoTen << endl;
		cout << "\nLop: " << lop << endl;
		cout << "\nBirthday: "; ngaysinh.OutPutDT();
		dem++;
	}
}

void SinhVien::OutPutNow() //xuat ra cac sinh vien co sinh nhat vao hom nay
{
	if ((ngaysinh.checkNow()))
	{
		cout << "\nHo ten: " << HoTen << endl;
		cout << "\nLop: " << lop << endl;
		cout << "\nBirthday: "; ngaysinh.OutPutDT();
		dem++;
	}
}

void SinhVien::OutPutLop(string l) //hien thi cac ban sinh vien trong lop
{

	if (l == lop) {
		cout << "\nHo ten: " << HoTen << endl;
		cout << "\nLop: " << lop << endl;
		cout << "\nBirthday: ";
		ngaysinh.OutPutDT();
	}
}
int main() {
	int n;
	string lop;
	
	cout << "\nNhap vao so sinh vien: ";
	cin >> n;
	SinhVien* SV = new SinhVien[n];


	for (int i = 0; i < n; i++)
	{
		cout << "\nNhap vao sinh vien thu: " << i + 1 << endl;
		(SV + i)->InPut();
	}

	cout << "\nTen lop can hien thi: ";
	cin.ignore();
	getline(cin, lop);
	cout << "\n================ Danh sach sinh vien lop: " << lop << endl;
	for (int i = 0; i < n; i++)
	{
		(SV + i)->OutPutLop(lop);
	}

	cout << "\n======== Danh sach sinh vien co sinh nhat thang 3: " << endl;
	for (int i = 0; i < n; i++)
	{
		(SV + i)->OutPutThang3();
	}
	if (dem == 0)
	{
		cout << "\nKhong co sinh vien nao sinh nhat vao thang 3 !!!";
	}

	cout << "\n\n======== Danh sach sinh vien co sinh nhat hom nay: " << endl;
	int temp = dem;
	
	for (int i = 0; i < n; i++)
	{
		(SV + i)->OutPutNow();
	}
	if (dem == temp)
	{
		cout << "\nKhong co ai sinh nhat hom nay";
	}



}
