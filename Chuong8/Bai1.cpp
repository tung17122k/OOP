#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

class Employee //khoi tao lop employee
{
protected:
	int id;
	string fullname;
	float salary;
public:
	void InPut() {
		cout << "\nID: ";
		cin >> id;
		cin.ignore();
		cout << "Full Name: ";
		getline(cin, fullname);
		cout << "Salary: ";
		cin >> salary;
	}

	static string companyName;

	void OutPut() //xuat ra man hinh thong tin employee
	{
		cout << setw(5) << id << setw(25) << fullname << setw(15) << salary << setw(25) << companyName << endl;
	}
	
	void OutPutFile() //thuc hien doc file ngay trong nay de khong can get cac gia tri trong lop ra ngoai man hinh
	{
		string temp = " - ";
		ofstream f;
		f.open("nhanvien.dat.txt", ios::app);
		if (f.fail())
			cout << "\nMo file that bai !!!";
			
		//thuc hien ghi file cach nhau boi dau -
		f << "\n" << id << temp << fullname << temp << salary << temp << companyName;
		f.close();
	}

};

//cin.getline(tenbien, dorong);

string Employee::companyName = "FPT Software";

int main() {
	int n;
	
	cout << "\nNhap vao so nhan vien quan ly: ";
	cin >> n;
	
	Employee* NV = new Employee[n];
	//nhap vao du lieu cho mang nhan vien
	for (int i = 0; i < n; i++)
	{
		cout << "\nNhap vao nhan vien thu " << i + 1;
		(NV + i)->InPut();
	}
	
	//xuat ra file n nhan vien
	for (int i = 0; i < n; i++)
	{
		(NV + i)->OutPutFile();
	}
	
	//thuc hien doc file ra ngoai man hinh
	ifstream f;
	f.open("nhanvien.dat.txt", ios::in);
	if (f.fail())
		cout << "\nMo file that bai !!!";
	cout << endl;

	string temp;
	cout << "\n\nDanh sach nhan vien: " << endl;
	while (!f.eof())
	{	
		f >> temp;
		cout << temp;
		if (f.peek() == ' ') //ham peek giup ta lay ra gia tri trong file de kiem tra
			cout << " ";
		if (f.peek() == '\n')
			cout << "\n";

	}
	cout << endl;
	f.close();


}
