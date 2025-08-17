// test.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Date //khoi tao lop date
{
private:
	int day;
	int month;
	int year;
public:
	void Nhap();
	void Xuat();
	Date &operator ++();
	Date operator +(int date);
};

void Date::Nhap() //ham nhap vao date
{
	cout << "\nNgay: ";
	cin >> day;
	cout << "\nThang: ";
	cin >> month;
	cout << "\nNam: ";
	cin >> year;
}

void Date::Xuat() //ham xuat ra date
{
	cout << "Date: " << day << "/" << month << "/" << year << endl;
}

Date &Date::operator++() //nap chong toan tu ++ cho date
{
	day = day + 1;
	while (day > 30 || month > 12) //kiem tra xem xem cong 1 co tang len thang hoac nam ko
	{
		if (day > 30)
		{
			month = month + 1;
			day = day - 30;
		}
		if (month > 12)
		{
			year = year + 1;
			month = month - 12;
		}
	}
	
	return *this;
}

Date Date::operator+(int date) //nap chong toan tu + de cong mot so ngay bat ky
{
	day = day + date;
	if (day > 30)
	{
		month = month + 1;
		day = day - 30;
	}
	if (month > 12)
	{
		year = year + 1;
		month = month - 12;
	}
	return *this;
}

int main() {
	Date D;
	
	//nhap vao date
	D.Nhap();
	cout << "\nDate truoc vua nhap: ";
	
	//xuat ra date
	D.Xuat();
	cout << "\nDate sau khi tang them 1 ngay: ";
	
	//cong them date them 1 day va xuat
	++D;
	D.Xuat();
	
	//nhap va hien thi so ngay can cong
	int date;
	cout << "\nSo ngay can cong: ";
	cin >> date;
	D = D + date;
	cout << "\nSo ngay sau khi cong: ";
	D.Xuat();
}


