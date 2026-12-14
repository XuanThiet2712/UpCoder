#include <iostream>
using namespace std;

void swap(int& a, int& b){
	int c = b ;
	b = a ; 
	a = c ; 
}

int findMax(int arr[], int left, int right){
	if(left == right)
		return arr[left];
	int mid = left + (right - left) / 2 ;
	int maxLeft = findMax(arr,left,mid);
	int maxRight = findMax(arr,mid+1,right);
	return max(maxLeft, maxRight);
}

void InsertionSort(int a[], int n){
	int key, j;
	
	for(int i = 1; i < n; i++){
		key = a[i];
		j = i - 1;
		
		while(j >= 0 && a[j] > key){
			a[j + 1] = a[j];
			j--;
		}
		
		a[j + 1] = key;
	}
}

void BubbleSort(int a[], int n ){
	for(int i = 0 ; i < n - 1 ; i++){
		bool swapped = false;
		for(int j=0;j<n-1-i;j++){
			if(a[j] > a[j+1]){
				swap(a[j], a[j+1]);
				swapped = true;
			}
		}
		if(!swapped) break;
	}
	
}
int main(){
	int n ; cin >> n ; 
	int a[n];
	for(int i = 0 ; i < n ;i++){
		cin >> a[i];
	}
	cout<<findMax(a,0,n);
//	BubbleSort(a,n);
	InsertionSort(a,n);
	for(int x : a)
		cout << x << " ";
	
}
