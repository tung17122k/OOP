#include <iostream>
#include<math.h>
using namespace std;

template<class T>
class Queue //xay dung lop hang doi
{
private:
	int front;
	int rear;
	T data[100];
public:
	Queue() //khoi tao queue rong
	{
		rear = -1;
		front = 0;
	}
	void EnQueue(T item) //them mot phan tu vao queue
	{
		rear++;
		data[rear] = item;
	}
	T DeQueue() //xoa mot phan tu khoi queue
	{
		T a = data[front];
		front++;
		return a;
	}
	void InPut(int n) //nhap vao cac phan tu trong queue
	{
		T item;
		for (int i = 0; i < n; i++)
		{
			cout << "\nNhap vao phan tu thu: " << i + 1<<": ";
			cin >> item;
			EnQueue(item);
		}
	}
	bool IsEmpty() //ham kiem tra queue co rong khong
	{
		if (front > rear)
			return true;
		else
			return false;
	}
	void OutPut() //xuat cac phan tu trong queue ra
	{
		cout << "\n\nCac phan tu co trong Queue\n";
		while (IsEmpty()==false)
		{
			cout << DeQueue() << " ";
		}
	}
};

int main() {
	Queue<float> Q; //khai bao mot queue kieu float
	int n;

	cout << "\nNhap vao so phan tu cua Queue: ";
	cin >> n;
	
	//nhap vao danh sach cac queue
	Q.InPut(n);
	
	//xuat cac phan tu trong queue
	Q.OutPut();
}
