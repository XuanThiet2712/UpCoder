
#include <iostream>
using namespace std;

int linearSearch(int a[], int n, int x) {
	
	int maxValue;
	int result = -1;
	
	for (int i = 0; i < n; i++) {
		
		if (a[i] <= x) {
			
			if (result == -1 || a[i] > maxValue) {
				
				maxValue = a[i];
				result = i;
			}
		}
	}
	
	return result;
}

int main() {
	
	int x, n;
	cin >> x >> n;
	
	int a[n];
	
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	
	cout << linearSearch(a, n, x);
	
	return 0;
}

