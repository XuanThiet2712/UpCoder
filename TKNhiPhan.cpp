
#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int>& a, int n, int x) {
	
	int left = 0;
	int right = n - 1;
	
	int result = -1;
	
	while (left <= right) {
		
		// Tim vi tri giua
		int mid = left + (right - left) / 2;
		
		if (a[mid] == x) {
			
			// Luu lai vi tri tim thay
			result = mid;
			
			// Tiep tuc tim ben trai
			right = mid - 1;
		}
		
		else if (a[mid] < x) {
			
			// Tim ben phai
			left = mid + 1;
		}
		
		else {
			
			// Tim ben trai
			right = mid - 1;
		}
	}
	
	return result;
}

int main() {
	
	int n, x;
	cin >> n >> x;
	
	vector<int> a(n);
	
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	
	cout << binarySearch(a, n, x);
	
	return 0;
}

