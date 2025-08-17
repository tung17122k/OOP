
#include <iostream>
#include <string>
using namespace std;
int n;

struct Node { //tao mot node chua data va con tro tro toi phan tu ke tiep
	int data;
	Node* pNext;
};

class List{
private:
	Node* pHead; //phead tro toi dau list
	Node* pTail; //ptail tro toi cuoi list
public:
	List() { //khoi tao List rong
		pHead = pTail = NULL;
	}
	bool IsEmpty() { //kiem tra xem list co rong khong
		if (pHead == NULL) // neu phead tro toi dau list ma NULL thi duong nhin rong 
			return true;
		else
			return false;
	}
	Node* SetNode(int item) { //tao thong tin cho node gom data va con tro pnext tro toi NULL
		Node* p = new Node;
		if (p == NULL) //kiem tra xem p co duoc cap phat du bo nho
		{
			cout << "\nKhong du bo nho !!!";
			return NULL;
		}
		p->pNext = NULL;
		p->data = item;
		return p;
	}
	void InsertFirst(int item) { //chen vao dau danh sach
		Node* p = SetNode(item);
		if (IsEmpty())
			pHead = pTail = p;
		else
		{
			p->pNext = pHead; //con tro p tro toi phan tu dau list
			pHead = p; //phead cap nhat lai vtri dau list
		}
	}
	void InsertLast(int item) //chen vao cuoi list
	{
		Node* p = SetNode(item);
		if (IsEmpty())
			InsertFirst(item);
		else
		{
			pTail->pNext = p; //ptail->next dang giu vi tri phan tu cuoi list va tro toi p
			pTail = p; //ptail cap nhat lai vi tri dung cua cuoi list
		}
	}
	void InsertK(int item,int k) { //chen vao vi tri bat ky
		if (IsEmpty() || k <= 1)
			InsertFirst(item);
		else
			if (k >= n)
				InsertLast(item);
			else
			{
				Node* p = SetNode(item);
				Node* r = pHead;
				int dem = 0;
				//tim ra phan tu thu k
				while (r != NULL)
				{
					dem++;
					if (dem == k)
						break;
					else
						r = r->pNext;
				}
				p->pNext = r->pNext; //tro dia chi cua p toi vi tri k 
				r->pNext = p; //cho r tro lai vi tri dung

			}
	}
	int Count() { // dem so luong phan tu co trong list
		int dem = 0;
		Node* p = pHead;
		while (p != NULL)
		{
			dem++;
			p = p->pNext;
		}
		return dem++;
	}
	
	bool Search(int item) { //tim kiem mot phan tu co gia tri cho truoc
		Node* p = pHead;
		while (p != NULL)
		{
			if (p->data == item)
				return true;
			else
				p = p->pNext;
		}
		return false;
	}
	
	void DeleteK(int k) { //xoa phan tu o vi tri bat ky
		int dem = 0;
		if (!IsEmpty()) {
			Node* p = pHead;
			Node* q = new Node;
			while (p != NULL) //tim ra vi tri can xoa la p
			{
				dem++;
				q = p;
				if (dem == k) {
					break;
				}
				else
					p = p->pNext;
			}
			Node* r = pHead;
			while (r->pNext != q) //tim ra vi tri k-1
				r = r->pNext;
			r->pNext = q->pNext; //tro toi vi tri k+1
			delete q; //xoa vi tri k
		}

	}
	
	void InPut(int n) //nhap vao cac gia tri cho list
	{
		cout << "\nNhap cac gia tri cho list: " << endl;
		for (int i = 1; i <= n; i++)
		{
			int x;
			cin >> x;
			InsertLast(x);
		}
	}
	
	void OutPut() //hien thi cac gia tri cho list
	{
		Node* p = pHead; 
		cout << "\n ----------------- Danh sach phan tu co trong list ------------\n";
		while (p != NULL)
		{
			cout << p->data;
			cout << " _ ";
			p = p->pNext;
		}
	}
};

int main() {
	List DS;
	int lc;
	
	//tao mot danh sach cho list
	do
	{	
		cout << "\n============= MENU =============\n";
		cout << "\n1_Nhap vao danh sach N phan tu";
		cout << "\n2_Chen mot phan tu x vao dau";
		cout<< "\n3_Chen mot phan tu y vao cuoi";
		cout << "\n4_Chen mot phan tu vao vi tri bat ky";
		cout << "\n5_So luong phan tu co trong List";
		cout << "\n6_Tim phan tu co gia tri K trong List";
		cout << "\n7_Xoa phan tu o vi tri bat ky";
		cout << "\n8_Hien thi nhung phan tu co trong List";
		cout << "\n0_Thoat chuong trinh !!!";
		cout << "\nBan chon: ";
		cin >> lc;
		switch (lc)
		{
			case 1:
			{
				cout << "\nSo luong phan tu trong List: ";
				cin >> n;
				DS.InPut(n);
				break;
			}
			case 2:
			{
				int x;
				cout << "\nPhan tu can chen vao dau list: ";
				cin >> x;
				DS.InsertFirst(x);
				break;
			}
			case 3:
			{
				int y;
				cout << "\nPhan tu can chen vao cuoi list: ";
				cin >> y;
				DS.InsertLast(y);
				break;
			}
			case 4:
			{
				int item;
				int k;
				cout << "\nPhan tu can chen: ";
				cin >> item;
				cout << "\nNhap vao vi tri can chen: ";
				cin >> k;
				DS.InsertK(item, k);
				break;
			}
			case 5:
			{
				cout << "\nSo luong phan tu co trong List: " << DS.Count();
				break;
			}
			case 6:
			{
				int k;
				cout << "\nNhap vao gia tri can tim: ";
				cin >> k;
				if (DS.Search(k))
					cout << "\nTrong danh sach co phan tu " << k;
				else
					cout << "\nKhong co phan tu " << k;
				break;
			}
			case 7:
			{
				int k;
				do
				{
					cout << "\nNhap vao vi tri can xoa: ";
					cin >> k;
					if (k <= 1 || k >= n)
						cout << "\nK phai nam trong khoang [2," << DS.Count() - 1 << "] !!!";
				} while (k <= 1 || k>=n);
				DS.DeleteK(k);
				cout << "\nDone !!!";
				break;
			}
			case 8:
			{
				DS.OutPut();
				break;
			}
			case 0:
				break;
		}
	} while (lc!=0);
}

