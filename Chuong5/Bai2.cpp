
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;


class NhanVien //khoi tao lop nhanvien
{
private:
	string maNV;
	string HoTen;
	int luong;
public:
	void Nhap();
	void Xuat();
	bool operator <= (NhanVien& NV2);
	void SapXep(int n, NhanVien NV[]);
};

void NhanVien::Nhap() //ham nhap vao nhanvien
{
	cin.ignore();
	cout << "\nNhap vao ma nv: ";
	getline(cin, maNV);
	cout << "\nNhap vao ho ten: ";
	getline(cin, HoTen);
	cout << "\nNhap vao luong: ";
	cin >> luong;
}

void NhanVien::Xuat() //ham xuat ra nhanvien
{
	cout << setw(10) << maNV << setw(15) << HoTen << setw(10) << luong << endl;
}

//doi voi nap chong toan tu quan he ta su dung ham bool va truyen vao mot bien NhanVien de so sanh
bool NhanVien::operator<=(NhanVien& NV2) //ham nap chong toan tu <= so sanh theo muc luong
{
	if (luong <= NV2.luong)
		return true;
	else
		return false;
}

void NhanVien::SapXep(int n, NhanVien NV[]) //ham sap xep nhan vien theo chieu giam dan theo muc luong
{
	for (int i = 0; i < n - 1; i++)
		for (int j = i + 1; j < n; j++)
			if (NV[i] <= NV[j]) //su dung nap chong toan tu <= ben tren de so sanh 
				swap(NV[i], NV[j]); //su dung ham doi cho co san hoac viet lai cung duoc
}

int main() {
	int n;
	cout << "\nNhap vao so luong nhan vien: ";
	cin >> n;
	NhanVien* NV = new NhanVien[n];

	//nhap vao danh sach nhan vien 
	for (int i = 0; i < n; i++)
	{
		cout << "\nNhan vien thu " << i + 1 << endl;
		(NV + i)->Nhap();
	}

	NV->SapXep(n, NV); //goi ham sap xep nhan vien


	//hien thi danh sach nhan vien
	cout << "\n=== DANH SACH NHAN VIEN LUONG GIAM DAN ===\n";
	cout << setw(5) << "STT" << setw(10) << "MA NV" << setw(15) << "HO TEN" << setw(10) << "LUONG" << endl;
	for (int i = 0; i < n; i++)
	{
		cout << setw(5) << i + 1;
		(NV + i)->Xuat();
	}
		
}
