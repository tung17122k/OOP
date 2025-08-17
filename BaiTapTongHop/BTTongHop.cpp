#include <iostream>
#include <string>
#include <fstream>
#include <iomanip>
using namespace std;
long int demKH = 10000;
int demP = 100;

//cac buoc de giai quyet mot bai toan huong doi tuong
//B1: Phan tich va thiet ke mo hinh cho cac class, thiet lap cac moi quan he trong cac class
//B2: Xay dung tung class mot voi nhung thuoc tinh co ban nhu: nhap, xuat, ham tao
//B3: Viet ham main va bo sung nhung ham thanh phan, luu y hay test tung class mot sao cho khi them ham moi khong bi loi
//B4: Bo sung cac ham con lai theo yeu cau

//lop nguoi
class Nguoi //khoi tao lop nguoi
{
protected:
	string hoTen;
	string diaChi;
	string SDT;
public:
	void InPutNguoi() //ham nhap vao thong tin cho nguoi
	{
		cin.ignore();
		cout << "\nHo ten: ";
		getline(cin, hoTen);
		cout << "Dia chi: ";
		getline(cin, diaChi);
		cout << "So dien thoai: ";
		getline(cin, SDT);
	}
};

//ham chuan hoa chuoi
void ChuanHoa(string& str) //khi doc data tu file hoten se thua khoang trang nen can chinh lai
{
	while (str[0] == ' ') //xoa khoang trang dau ten
		str.erase(0, 1);
	while (str[str.size() - 1] == ' ') //xoa khoang trang cuoi ten
		str.erase(str.size() - 1, 1);
}

//lop khach hang ke thua lop nguoi
class KhachHang : public Nguoi //lop khach hang ke thu tu class nguoi
{
protected:
	int maKH;
	string loaiKH;
public:
	void InPutKH() //nhap thong tin cho khac hang //truyen vao lua chon cho loai khac hang
	{
		demKH++;
		maKH = demKH;
		InPutNguoi();
		int n;
		do
		{
			cout << "\nChon loai khach hang: ";
			cout << "\n1_Sinh Vien";
			cout << "\n2_Ho Gia Dinh";
			cout << "\n3_Doanh Nghiep";
			cout << "\nBan chon: ";
			cin >> n;
			if (n != 1 && n != 2 && n != 3) 
			{
				cout << "\nChon mot trong 3 lua chon !!!";
			}

		} while (n != 1 && n != 2 && n != 3); //bat nguoi dung phai chon 1 trong 3
		if (n == 1)
			loaiKH = "Sinh Vien";
		if (n == 2)
			loaiKH = "Ho Gia Dinh";
		if (n == 3)
			loaiKH = "Doanh Nghiep";
	}

	void InPutData(int ma, string ten, string dc, string sdt, string loai) //gan du lieu vao lop
	{
		maKH = ma;
		hoTen = ten;
		diaChi = dc;
		SDT = sdt;
		loaiKH = loai;
	}

	void InPutKHVaoFile(char* c)//ham nhap thong tin vao file
	{
		fstream f;
		f.open(c, ios::app);
		if (f.fail()) {
			cout << "\nMo file that bai !!!";
			exit(1);
		}
		f << endl;
		f.width(10); f << left << maKH;
		f.width(30); f << left << KhachHang::hoTen;
		f.width(20); f << left << KhachHang::diaChi;
		f.width(20); f << left << KhachHang::SDT;
		f.width(20); f << left << loaiKH;
		f.close();
	}

	void OutPutKH() //ham hien thi danh sach KH ra man hinh
	{
		cout << setw(10) << left << maKH;
		cout << setw(30) << left << hoTen;
		cout << setw(20) << left << diaChi;
		cout << setw(20) << left << SDT;
		cout << setw(20) << left << loaiKH << endl;
	}

	friend class HoaDonThuePhong;
};

//ham lay data tu file KH ra class KH
void OutPutKHFile(KhachHang KH[], int& i) //doc cac khach hang co trong file
{
	fstream f;
	f.open("KH.DAT.txt", ios::in);
	if (f.fail()) {
		cout << "\nMo file that bai !!!";
		exit(1);
	}

	i = 0;
	char s[255];
	f.getline(s, 255);
	while (!f.eof())
	{
		int maKH = 0;
		string tenKH = "", SDT = "", loaiKH = "", diachi = "";
		char temp;

		//ghi ma kh
		f.width(10);
		f >> left >> maKH;
		//Thuc hien ghi hoten ra bien
		for (int j = 0; j < 30; j++)
		{
			f.get(temp);
			tenKH += temp;
		}
		//ghi dia chi
		for (int j = 0; j < 20; j++)
		{
			f.get(temp);
			diachi += temp;
		}
		//ghi sdt
		for (int j = 0; j < 20; j++)
		{
			f.get(temp);
			SDT += temp;
		}
		//ghi loai khach hang ra bien
		for (int j = 0; j < 20; j++)
		{
			f.get(temp);
			loaiKH += temp;
		}
		
		//thuc hien chuan hoa cac chuoi da doc
		ChuanHoa(tenKH);
		ChuanHoa(SDT);
		ChuanHoa(diachi);
		ChuanHoa(loaiKH);

		f.getline(s, 50); //doc cac ky tu xuong dong va khoang trang thua vao s
		KH[i].InPutData(maKH, tenKH, diachi, SDT, loaiKH);
		i++;
	}
}

//class phong
class Phong {
protected:
	long int maPhong;
	string tenPhong;
	string loaiPhong;
	float giaPhong;
public:
	Phong() {

	}
	Phong(long int ma, string ten, string loai, float gia) //ham tao voi tham so truyen vao
	{
		maPhong = ma;
		tenPhong = ten;
		loaiPhong = loai;
		giaPhong = gia;
	}

	void InputP()  //nhap gia tri cho phong
	{
		demP++;
		maPhong = demP;

		cin.ignore(); //xoa bo nho dem truoc khi nhap
		cout << "\nTen phong: ";
		getline(cin, tenPhong);

		int n;
		do
		{
			cout << "\nChon loai phong: ";
			cout << "\n1_Phong VIP";
			cout << "\n2_Phong CLC";
			cout << "\n3_Phong Thuong";
			cout << "\nBan chon: ";
			cin >> n;
			if (n != 1 && n != 2 && n != 3) {
				cout << "\nChon mot trong 3 lua chon !!!";
			}
		} while (n != 1 && n != 2 && n != 3);
		
		//cac ban co the mac dinh gia tung loai phong hoac tu nhap 
		if (n == 1)
		{
			loaiPhong = "Phong VIP";
			giaPhong = 3000;
		}
		if (n == 2)
		{
			loaiPhong = "Phong CLC";
			giaPhong = 2000;
		}
		if (n == 3)
		{
			loaiPhong = "Phong Thuong";
			giaPhong = 1000;
		}
	}

	bool operator >(Phong P2) //nap chong toan tu so sanh
	{
		if (giaPhong > P2.giaPhong)
			return true;
		else
			return false;
	}

	void InPutDataP(long int ma, string ten, string loai, float gia) //gan du lieu vao lop
	{
		maPhong = ma;
		tenPhong = ten;
		loaiPhong = loai;
		giaPhong = gia;
	}

	void InPutPVaoFile(char* c)//ham nhap thong tin vao file
	{
		fstream f;
		f.open(c, ios::app);
		if (f.fail()) {
			cout << "\nMo file that bai !!!";
			exit(1);
		}
		f << endl;
		f.width(10); f << left << maPhong;
		f.width(30); f << left << tenPhong;
		f.width(20); f << left << loaiPhong;
		f.width(20); f << left << giaPhong;
		f.close();
	}

	void InPutPVaoFilePhong(char* c)//ham nhap thong tin vao file
	{
		fstream f;
		f.open(c, ios::app);
		if (f.fail()) {
			cout << "\nMo file that bai !!!";
			exit(1);
		}
		f << endl;
		f.width(10); f << left << maPhong;
		f.width(30); f << left << tenPhong;
		f.width(20); f << left << loaiPhong;
		f.width(20); f << left << giaPhong;
		f.close();
	}

	void OutPutP() //xuat data ra man hinh
	{
		cout << setw(10) << left << maPhong;
		cout << setw(30) << left << tenPhong;
		cout << setw(20) << left << loaiPhong;
		cout << setw(20) << left << giaPhong << endl;
	}
	friend class HoaDonThuePhong;
};

//ham lay data tu PHONG.DAT ra class Phong
void OutPutPFile(Phong P2[], int& i) //doc cac khach hang co trong file
{
	fstream f;
	f.open("PHONG.DAT.txt", ios::in);
	if (f.fail()) {
		cout << "\nMo file that bai !!!";
		exit(1);
	}

	i = 0;
	char s[255];
	f.getline(s, 255);
	while (!f.eof())
	{
		long int maPhong;
		string tenPhong = "", loaiPhong = "";
		float giaPhong;
		char temp;

		//ghi ma kh
		f.width(10);
		f >> left >> maPhong;
		//Thuc hien ghi ten phong
		for (int j = 0; j < 30; j++)
		{
			f.get(temp);
			tenPhong += temp;
		}
		//ghi loai phong
		for (int j = 0; j < 20; j++)
		{
			f.get(temp);
			loaiPhong += temp;
		}
		//ghi ma kh
		f.width(20);
		f >> left >> giaPhong;

		ChuanHoa(tenPhong);
		ChuanHoa(loaiPhong);

		f.getline(s, 50); //doc cac ky tu xuong dong va khoang trang thua vao s
		P2[i].InPutDataP(maPhong, tenPhong, loaiPhong, giaPhong);
		i++;
	}
}

//ham sap xep phong theo
void SapXepPhong(int n, Phong* P) //sap xep theo chieu giam dan ve gia phong
{
	for (int i = 0; i < n - 1; i++)
		for (int j = i + 1; j < n; j++)
		{
			if (P[i] > P[j])
				swap(P[i], P[j]);
		}
}

class HoaDonThuePhong 
{
protected:
	int SoThangThue;
	long int TongTien;
	Phong P;
public:
	HoaDonThuePhong() //ham khoi tao TongTien = 0
	{
		TongTien = 0;
	}
	void InPutHD() {
		P.InputP();
		cout << "\nNhap vao so thang thue: ";
		cin >> SoThangThue;
		TongTien = SoThangThue * P.giaPhong;
	}


	void InPutHDVaoFile(char* c)//ham nhap thong tin vao file
	{
		P.InPutPVaoFile(c);
		fstream f;
		f.open(c, ios::app);
		if (f.fail()) {
			cout << "\nMo file that bai !!!";
			exit(1);
		}
		f.width(20); f << left << SoThangThue;
		f.width(20); f << left << TongTien;
		f.close();
	}

	void InPutDataHD(int sothang, float tong, Phong a) //gan gia tri cho hoa don
	{
		SoThangThue = sothang;
		TongTien = tong;
		P = a;
	}

	void OutPutHD() {
		cout << setw(20) << left << SoThangThue;
		cout << setw(10) << left << TongTien;
		P.OutPutP();
	}

	HoaDonThuePhong operator +(HoaDonThuePhong& HD2) //nap chong toan tu +
	{
		TongTien = TongTien + HD2.TongTien;
		return *this;
	}
	long int getTongTien() {
		return TongTien;
	}
};

void OutPutHDFile(HoaDonThuePhong HD2[], int& i) //doc cac khach hang co trong file
{
	fstream f;
	f.open("HOADON.DAT.txt", ios::in);
	if (f.fail()) {
		cout << "\nMo file that bai !!!";
		exit(1);
	}

	i = 0;
	char s[255];
	f.getline(s, 255);
	while (!f.eof())
	{
		long int maPhong, SoThangThue, TongTien;
		string tenPhong = "", loaiPhong = "";
		float giaPhong;
		char temp;

		//ghi ma kh
		f.width(10);
		f >> left >> maPhong;
		//Thuc hien ghi ten phong
		for (int j = 0; j < 30; j++)
		{
			f.get(temp);
			tenPhong += temp;
		}
		//ghi loai phong
		for (int j = 0; j < 20; j++)
		{
			f.get(temp);
			loaiPhong += temp;
		}
		//ghi ma kh
		f.width(20);
		f >> left >> giaPhong;

		//ghi so thang thue
		f.width(20);
		f >> left >> SoThangThue;

		//ghi so tong tien
		f.width(20);
		f >> left >> TongTien;

		ChuanHoa(tenPhong);
		ChuanHoa(loaiPhong);

		f.getline(s, 50); //doc cac ky tu xuong dong va khoang trang thua vao s
		Phong P2(maPhong, tenPhong, loaiPhong, giaPhong);
		HD2[i].InPutDataHD(SoThangThue, TongTien, P2);
		i++;
	}
}

long int TongTienHD(int n3, HoaDonThuePhong HD2[]) //tinh tong tien hoa don
{
	long int nTong = 0;
	int i = 0;
	for (i = 0; i < n3; i++)
	{
		HD2[i] = HD2[i] + HD2[i + 1];
		nTong = HD2[i].getTongTien();
	}
	return nTong;
}


class ThuePhong //ket hop 2 class khach hang va hoa don lai de lam y cuoi cung :(( kha khoai
{
protected:
	int SoHD;
	KhachHang KH;
	HoaDonThuePhong HD[100];
public:
	void InPutThue()
	{
		
		KH.InPutKH();
		cout << "\nNhap vao so hoa don : ";
		cin >> SoHD;
		for (int i = 0; i < SoHD; i++)
		{
			cout<<"\nHoa don so " << i + 1;
			HD[i].InPutHD();
		}
	}
	void OutPutThue() //hien thi ra so du lieu lop thue
	{
		KH.OutPutKH();
		for (int i = 0; i < SoHD; i++)
		{
			cout<<"\nHoa don so " << i + 1 << endl;
			HD[i].OutPutHD();
		}
		
	}
	void GetThongTin() //xuat ra cac thong tin ve tong hoa don ra so tien phai tra
	{
		cout<<"\nTong so hoa don: "<< SoHD;
		HoaDonThuePhong HD3;
		for (int i = 0; i < SoHD; i++)
		{
			HD3 = HD3 + *(HD + i);
		}
		long int nTong = HD3.getTongTien();
		cout<<"\nTong so tien phai tra cho " << SoHD << " hoa don la: " << nTong <<endl;
	}

};
int main()
{
	int n;
	cout << "\nNhap vao so luong khach hang: ";
	cin >> n;
	KhachHang* KH = new KhachHang[n];

	//nhap vao so luong khach hang
	for (int i = 0; i < n; i++)
	{
		(KH + i)->InPutKH();
	}

	//ghi du lieu ra file KH.DAT
	char* c = "KH.DAT.txt";
	for (int i = 0; i < n; i++)
	{
		cout << "\nNhap vao khach hang thu " << i + 1;
		(KH + i)->InPutKHVaoFile(c);
	}
	cout << "\nDa ghi du lieu ra file KH.DAT.txt" << endl;

	//hien thi nhung khach hang co trong file KH.DAT.txt
	KhachHang* KH2 = new KhachHang[100];
	int n1 = 0;
	OutPutKHFile(KH2, n1); //nhap du lieu tu file vao KH2

	//hien thi ra KH2
	for (int i = 0; i < n1; i++)
	{
		(KH2 + i)->OutPutKH();
	}
	//-------------------ket thuc y so 1 -------------------//


	cout << "\nNhap vao so PHONG: ";
	cin >> n;
	Phong* P = new Phong[n];

	//nhap vao so danh sach cac phong
	for (int i = 0; i < n; i++)
	{
		cout << "\nNhap vao PHONG thu " << i + 1;
		(P + i)->InputP();
	}

	//ghi du lieu ra file PHONG.DAT
	c = "PHONG.DAT.txt";
	for (int i = 0; i < n; i++)
	{
		(P + i)->InPutPVaoFile(c);
	}
	cout << "\nDa ghi du lieu ra file PHONG.DAT.txt" << endl;

	//hien thi nhung PHONG co trong file PHONG.DAT.txt
	Phong* P2 = new Phong[100];
	int n2 = 0;
	OutPutPFile(P2, n2); //nhap du lieu tu file vao KH2

	//hien thi ra P2
	for (int i = 0; i < n2; i++)
	{
		(P2 + i)->OutPutP();
	}
	//-------------------ket thuc y so 2 -------------------//

	cout << "\nDanh sach phong sau khi sap xep: " << endl;
	SapXepPhong(n2, P2); //sap xep phong trong file theo chieu tang dan ve gia phong
	//hien thi ra P2
	for (int i = 0; i < n2; i++)
	{
		(P2 + i)->OutPutP();
	}

	//ghi du lieu ra file PHONG.DAT
	c = "PHONGSX.DAT.txt";

	fstream f1;
	f1.open(c, ios::out); //xoa di du lieu tu file cu
	if (f1.fail()) {
		cout << "\nMo file that bai !!!";
		exit(1);
	}
	for (int i = 0; i < n2; i++)
	{
		(P2 + i)->InPutPVaoFilePhong(c);
	}
	cout << "\nDa ghi du lieu ra file PHONGSX.DAT.txt" << endl;
	//-------------------ket thuc y so 3 -------------------//


	cout << "\nNhap vao so hoa don: ";
	cin >> n;
	HoaDonThuePhong* HD = new HoaDonThuePhong[n];

	//nhap du lieu cho hoa don
	for (int i = 0; i < n; i++)
	{
		cout<<"\nHoa don so: " << i + 1;
		(HD + i)->InPutHD();
	}

	//ghi du lieu ra file HOADON.DAT.txt
	c = "HOADON.DAT.txt";
	for (int i = 0; i < n; i++)
	{
		(HD + i)->InPutHDVaoFile(c);
	}
	cout << "\nDa ghi du lieu ra file HOADON.DAT.txt" << endl;

	//doc toan bo du lieu tu file HOADON.DAT ra class HoaDon
	HoaDonThuePhong* HD2 = new HoaDonThuePhong[100];
	int n3 = 0;
	OutPutHDFile(HD2, n3); //nhap du lieu tu file vao HD2

	//hien thi du lieu da doc duoc ra 
	for (int i = 0; i < n3; i++)
	{
		cout << "\nHoa Don so " << i + 1 << endl;
		(HD2 + i)->OutPutHD();
	}
	// --------------------------- ket thuc y so 4 ----------------------------//


	//hien thi ra tong tien cac hoa don
	HoaDonThuePhong HD3;
	for (int i = 0; i < n3; i++)
	{
		HD3 = HD3 + *(HD2 + i);
	}
	long int nTong = HD3.getTongTien();
	cout << "\nTong tien hoa don co trong file HOADON.DAT la: " << nTong << endl;
	// --------------------------- ket thuc y so 5 ----------------------------//


	ThuePhong* TP = new ThuePhong[100];
	cout << "\nSo khach hang can quan ly: ";
	cin >> n;
	//nhap vao so khach va hoa don cho khac
	for (int i = 0; i < n; i++)
	{
		cout<<"\nKhach hang thu " << i + 1 << endl;
		(TP + i)->InPutThue();
	}
	//hien thi noi dung vua nhap
	for (int i = 0; i < n; i++)
	{
		(TP + i)->OutPutThue();
	}
	
	//hien thi tong so hoa don va so tien phai tra moi khach hang
	for (int i = 0; i < n; i++)
	{
		cout<<"\n---------khach hang so " << i+1 <<"------------"<<endl;
		(TP + i)->GetThongTin();
	}
}

