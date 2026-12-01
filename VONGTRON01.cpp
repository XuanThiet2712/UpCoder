
#include <iostream>
#include <vector>
using namespace std;

void josephus(int n, int k) {
	
	// Buoc 1: Khoi tao danh sach nguoi
	vector<int> a;
	
	for (int i = 0; i < n; i++) {
		a.push_back(i);
	}
	
	// Buoc 2: Vi tri bat dau dem
	int i = 0;
	
	// Buoc 3: Lap cho den khi het nguoi
	while (!a.empty()) {
		
		int size = a.size();
		
		// Tim vi tri nguoi bi loai
		int pos = (i + k - 1) % size;
		
		// Xuat nguoi bi loai
		cout << a[pos] << " ";
		
		// Xoa nguoi khoi vong tron
		a.erase(a.begin() + pos);
		
		// Cap nhat vi tri bat dau dem
		if (!a.empty()) {
			i = pos % a.size();
		}
	}
}

int main() {
	int n, k;
	cin >> n >> k;
	
	josephus(n, k);
	
	return 0;
}

