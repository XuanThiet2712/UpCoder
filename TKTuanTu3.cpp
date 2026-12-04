
#include <iostream>
using namespace std;

int linearSearch(int a[], int n, int x) {
	
	int maxValue = -1e9;
	int result = -1;
	
	for (int i = 0; i < n; i++) {
		
		if (a[i] <= x) {
			
			if (a[i] > maxValue) {
				
				maxValue = a[i];
				result = i;
			}
		}
	}
	
	return result;
}

int main() {
	
	int x, n = 0 ;
	cin >> x;
	
	int a[100];
	
	while(cin >> a[n]){
		n++;
	}
	
	cout << linearSearch(a, n, x);
	
	return 0;
}

