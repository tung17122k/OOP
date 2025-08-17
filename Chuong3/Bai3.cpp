#include <iostream>
#include <string>
#include <math.h>
#include <iomanip>
using namespace std;

class SanPham //khoi tao mot lop SanPham
{
private:
	int MaSP;
	string TenSP;
	float DonGia;
	float GiamGia;
	float GiaBan;
public:
	static int Dem; //khoi tao bien tinh static
	SanPham();
	void InPut();
	void OutPut();
	void GiamDanDonGia(SanPham SP[], int n);
	void TangDanGiaBan(SanPham SP[], int n);
};

int SanPham::Dem = 1; //gan cho bien dem ban dau la 1

SanPham::SanPham() //ham khoi tao sanpham ban dau
{
	MaSP = 0;
	TenSP = "No Name"; //co the de NULL cho de hieu
	DonGia = 0;
	GiamGia = 0;
	GiaBan = 0;
}

void SanPham::InPut()
{
	cin.ignore(); //xoa bo dem truoc khi nhap kieu du lieu string hoac co khoang trang
	MaSP = Dem++;
	cout << "Ten San Pham: ";
	getline(cin, TenSP);
	cout << "Don Gia: ";
	cin >> DonGia;
	cout << "Giam Gia: ";
	cin >> GiamGia;
	GiaBan = DonGia - (DonGia * GiamGia) / (float)100; //nho ep kieu cho 100 la (float)100 hoac co the la 100.0
}

void SanPham::OutPut() //ham hien thi danh sach sanpham
{
	cout << setw(5) << MaSP << setw(20) << TenSP << setw(15) << DonGia << setw(15) << GiamGia << setw(15) << GiaBan << endl;
}

void SanPham::GiamDanDonGia(SanPham SP[], int n) //sap xep danh sach san pham theo chieu giam dan ve DON GIA
{
	for (int i = 0; i < n-1; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (SP[i].DonGia < SP[j].DonGia) //dieu kien de sap xep
			{
				swap(SP[i], SP[j]); // co the su dung truc tiep ham swap() hoac dung thuat toan doi cho // dung ham cho nhanh
			}
		}
	}
}

void SanPham::TangDanGiaBan(SanPham SP[], int n) //sap xep danh sach san pham theo chieu tang dan ve GIA BAN
{
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (SP[i].GiaBan > SP[j].GiaBan) //dieu kien de sap xep
			{
				swap(SP[i], SP[j]);
			}
		}
	}
}

int main()
{
	int n;
	cout << "So luong san pham can nhap: ";
	cin >> n;
	
	//hay lam cach khoi tao con tro va cap phat n vung nho nhu the nay
	//ta nhap gia tri cho n truoc toi moi cap phat n vung nho cho nSP
	SanPham* nSP = new SanPham[n];

	
	//de truy cap vao tung phan tu ta su dung cu phap (<ten bien> + i) -> <ten ham>
	for (int i = 0; i < n; i++) {
		cout << "\nNhap vao san phan thu " << i + 1 << endl;
		(nSP+i)->InPut();
	}
		
	
	cout << "\n=========================== DANH SACH SAN PHAM ===========================\n";
	cout << setw(6) << "MA SP" << setw(20) << "TEN SP" << setw(15) << "DON GIA" << setw(15) << "GIAM GIA(%)" << setw(15) << "GIA BAN" << endl;
	for (int i = 0; i < n; i++)
	{
		(nSP+i)->OutPut();		
	}


	cout << "\n================== DANH SACH SAN PHAM THEO DON GIA GIAM DAN ==================\n";
	cout << setw(6) << "MA SP" << setw(20) << "TEN SP" << setw(15) << "DON GIA" << setw(15) << "GIAM GIA(%)" << setw(15) << "GIA BAN" << endl;
	
	nSP->GiamDanDonGia(nSP, n); //goi den ham sap xep theo don gia
	for (int i = 0; i < n; i++)
	{
		(nSP+i)->OutPut();		
	}


	cout << "\n================== DANH SACH SAN PHAM THEO GIA BAN TANG DAN ==================\n";
	cout << setw(6) << "MA SP" << setw(20) << "TEN SP" << setw(15) << "DON GIA" << setw(15) << "GIAM GIA(%)" << setw(15) << "GIA BAN" << endl;
	nSP->TangDanGiaBan(nSP, n);
	for (int i = 0; i < n; i++)
	{
		(nSP+i)->OutPut();
	}


}




