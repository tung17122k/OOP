#include <iostream>
#include <string>
#include <math.h>
using namespace std;

class TamGiac //tao mot lop tam giac gom 3 thuoc tinh
{
protected:
	float canh1;
	float canh2;
	float canh3;
public:
	TamGiac();
	TamGiac(float c1, float c2, float c3);
	void NhapTG();
	void XuatTG();
	float ChuVi();
	float DienTich();
	bool KiemTraTG();
	void LoaiTG();
};

TamGiac::TamGiac()
{

}

TamGiac::TamGiac(float c1, float c2, float c3) //ham khoi tao voi tham so truyen vao
{
	canh1 = c1;
	canh2 = c3;
	canh3 = c3;
}

void TamGiac::NhapTG() 
{
	cout << "Nhap vao do dai canh 1: ";
	cin >> canh1;
	cout << "Nhap vao do dai canh 2: ";
	cin >> canh2;
	cout << "Nhap vao do dai canh 3: ";
	cin >> canh3;
}

void TamGiac::LoaiTG() //ham xet xem tam giac nay la loai gi
{
	float a = canh1;
	float b = canh2;
	float c = canh3;
	
	if (a < b + c && b < a + c && c < a + b) 
	{
		if (a * a == b * b + c * c || b * b == a * a + c * c || c * c == a * a + b * b)
			cout << "\nDay la tam giac vuong";
		else if (a == b == c)
			cout << "\nDay la tam giac deu";
		else if (a == b || a == c || b == c)
			cout << "\nDay la tam giac can";
		else if (a * a > b * b + c * c || b * b > a * a + c * c || c * c > a * a + b * b)
			cout << "\nDay la tam giac tu";
		else
			cout << "\nDay la tam giac nhon";
	}
	else
		cout << "\nBa canh a, b, c khong phai la ba canh cua mot tam giac";
}

void TamGiac::XuatTG() //ham hien thi tam giac va loai tam giac
{
	cout << "\nCanh 1: " << canh1;
	cout << "\nCanh 2: " << canh2;
	cout << "\nCanh 3: " << canh3;
	LoaiTG();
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

bool TamGiac::KiemTraTG() //ham kiem tra xem 3 canh co tao thanh tam giac khong
{
	if (((canh1 + canh2) > canh3) && ((canh1 + canh3) > canh2) && ((canh2 + canh3) > canh1))
	{
		if ((canh1 != 0 || canh2 != 0 || canh3 != 0) || canh1 < 0 || canh2 < 0 || canh3 < 0)
			return true;
	}
	else
		return false;
}

class TuDien : public TamGiac //khoi tao mot lop tudien ke thua tu lop tam giac va co them thuoc tinh chieu cao
{
protected:
	float chieucao;
public:
	TuDien();
	TuDien(float cd1, float cd2, float cd3, float h);
	float TheTich();
	void NhapTD();
	void XuatTD();
};

TuDien::TuDien()
{
	//neu khong muon thay doi gi o ham tao nay thi co the de trong
}

void TuDien::NhapTD() //ham nhao vao tu dien
{
	NhapTG(); //goi ra ham InPut
	cout << "\nNhap vao chieu cao tu dien: ";
	cin >> chieucao;
}

//de khoi tao tu dien voi tham so truyen vao ta cung truyen gia tri cho lop ma no ke thua
TuDien::TuDien(float cd1, float cd2, float cd3, float h):TamGiac(cd1,cd2,cd3) 
{
	chieucao = h;
}

float TuDien::TheTich() //ham tinh the tich tu dien
{
	return ((float)1 / 4) * DienTich() * chieucao;
}

void TuDien::XuatTD() //ham xuat ra tu dien
{
	XuatTG(); //goi ra ham xuat cua lop tam giac
	cout << "\nChieu cao: " << chieucao;
	cout << "\n\nDien tich day: " << DienTich();
	cout << "\nThe tich tu dien: " << TheTich();
}


int main() 
{
	int n;
	cout << "\nNhap vao so luong tam giac: ";
	cin >> n;
	
	TamGiac *TG=new TamGiac[n];

	for (int i = 0; i < n; i++) //nhap vao n tam giac dong thoi kiem tra xem da nhap dung hay chua
	{
		cout << "\nNhap vao tam giac thu " << i + 1 << " \n";
		do
		{
			(TG + i)->NhapTG();
			if ((TG + i)->KiemTraTG() == false)
			{
				cout << "\nTam giac khong hop le" << endl;
				cout << "Xin moi nhap lai !!!" << endl;
			}
		} while ((TG + i)->KiemTraTG() == false);
	}
	
	for (int i = 0; i < n; i++) //hien thi ra thong so tam giac chu vi va dien tich
	{
		cout << "\n ------------- Tam giac thu " << i + 1 << " ------------- \n";
		(TG + i)->XuatTG();
		cout << "\nChu vi tam giac la: " << (TG + i)->ChuVi();
		cout << "\nDien tich tam giac la: " << (TG + i)->DienTich() << endl;
	}

	TuDien TD;
	cout << "\n ------ Nhap vao tu dien ----- \n";
	TD.NhapTD();
	TD.XuatTD();

	
	
}
