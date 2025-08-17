#include <iostream>
#include <string>
#include <math.h>
using namespace std;


class TamGiac //khoi tao mot lop tam giac gom 3 thuoc tinh la 3 canh tam giac
{
private:
	float canh1;
	float canh2;
	float canh3;
public:
	void Input();
	void OutPut();
	float ChuVi();
	float DienTich();
	bool KiemTraTG();
};

void TamGiac::Input() //ham nhap vao do dai 3 canh
{
	cout << "Nhap vao do dai canh 1: ";
	cin >> canh1;
	cout << "Nhap vao do dai canh 2: ";
	cin >> canh2;
	cout << "Nhap vao do dai canh 3: ";
	cin >> canh3;
}

void TamGiac::OutPut() //ham hien thi do dai 3 canh
{
	cout << "\n----- DO DAI BA CANH LA -----\n";
	cout << "\nCanh 1: " << canh1;
	cout << "\nCanh 2: " << canh2;
	cout << "\nCanh 3: " << canh3;
}

float TamGiac::ChuVi() //ham tinh chu vi tam giac
{
	return canh1 + canh2 + canh3;
}

float TamGiac::DienTich() //ham tinh dien tich tam giac
{
	float p = (1 / (float)2) * (ChuVi());
	return sqrt(p * (p - canh1) * (p - canh2) * (p - canh3));
}

bool TamGiac::KiemTraTG() //ham kiem tra xem do co phai tam giac khong
{
	if (((canh1 + canh2) > canh3) && ((canh1 + canh3) > canh2) && ((canh2 + canh3) > canh1))
	{
		return true;
	}
	else
		return false;
}

int main() 
{
	TamGiac TG;
	
	//de thuc hien cong viec kiem thu xem do co la tam giac t su dung do while(<dieu kien sai>)
	do
	{
		TG.Input();
		if (TG.KiemTraTG() == false)
		{
			cout << "\nTam giac khong hop le" << endl;
			cout << "Xin moi nhap lai !!!" << endl;
		}
	} while (TG.KiemTraTG()==false);

	TG.OutPut();
	cout << "\nChu vi tam giac la: " << TG.ChuVi();
	cout << "\nDien tich tam giac la: " << TG.DienTich();
}
