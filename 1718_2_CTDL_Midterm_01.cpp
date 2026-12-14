
#include <iostream>
using namespace std;

struct Set {
	int* a;
	int n;
	
	// Khoi tao mang dong
	void KhoiTao(int n1) {
		a = new int[n1];
		n = n1;
	}
	
	// Tim kiem tuyen tinh
	bool LinearSearch(int x) {
		for (int i = 0; i < n; i++) {
			if (a[i] == x) {
				return true;
			}
		}
		return false;
	}
	
	// Them phan tu neu chua ton tai
	void ThemPhanTu(int x) {
		if (LinearSearch(x)) {
			return;
		}
		
		// Tao mang moi co kich thuoc lon hon 1
		int* temp = new int[n + 1];
		
		// Sao chep cac phan tu cu
		for (int i = 0; i < n; i++) {
			temp[i] = a[i];
		}
		
		// Giai phong mang cu
		delete[] a;
		
		// Cap nhat mang moi
		a = temp;
		
		// Them phan tu vao cuoi
		a[n] = x;
		n++;
	}
	
	// Sap xep bang Insertion Sort
	void InsertionSort() {
		for (int i = 1; i < n; i++) {
			int x = a[i];
			int j = i - 1;
			
			while (j >= 0 && a[j] > x) {
				a[j + 1] = a[j];
				j--;
			}
			
			a[j + 1] = x;
		}
	}
	
	// Xuat tap hop
	void Xuat() {
		for (int i = 0; i < n; i++) {
			cout << a[i] << " ";
		}
	}
	
	// Giai phong bo nho
	void Huy() {
		delete[] a;
	}
};

int main() {
	Set S;
	
	int n, x;
	cin >> n;
	
	// Khoi tao voi phan tu dau tien
	S.KhoiTao(1);
	
	cin >> x;
	S.a[0] = x;
	
	// Doc cac phan tu con lai den het input
	while (cin >> x) {
		S.ThemPhanTu(x);
	}
	
	// Sap xep tang dan
	S.InsertionSort();
	
	// Xuat ket qua
	S.Xuat();
	
	// Giai phong bo nho
	S.Huy();
	
	return 0;
}

