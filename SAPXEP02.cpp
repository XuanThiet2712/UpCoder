#include <iostream>
using namespace std;
void swap(int& a, int& b){
	int temp = a ; 
	a = b ;
	b = temp ;
}

bool IsPrime(int n){
	for(int i = 2 ; i*i <= n ; i++){
		if(n % i == 0) 
			return 0;
	}
	return n > 1;
}

void BubbleSort(int a[], int n) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - 1; j++) {
			
			if (IsPrime(a[j]) && IsPrime(a[j + 1])) {
				if (a[j] > a[j + 1]) {
					swap(a[j], a[j + 1]);
				}
			}
			
		}
	}
}

void SelectionSort(int a[], int n){
	int min ;
	for(int i = 0 ; i < n -1 ; i++){
		if(!IsPrime(a[i])) continue;
		min = i ;
		for(int j = i + 1 ; j < n; j++){
			if(IsPrime(a[j]) && a[min] < a[j])
				min = j;
		}
		swap(a[i],a[min]);
	}
}

int main(){
	int n ; cin >> n ;
	int a[n];
	for(int i = 0 ; i < n ; i++){
		cin >> a[i];
	}
//	BubbleSort(a,n);
	SelectionSort(a,n);
	for(int x : a){
		cout << x <<" ";
		
	}
}
