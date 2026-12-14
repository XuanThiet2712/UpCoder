#include <iostream>
using namespace std;

void swap(int& a, int& b){
	int temp = a ;
	a = b ; 
	b = temp;
}

void SelectionSort(int a[],int n){
	int min ; 
	for(int i = 0 ; i < n-1 ; i++){
		min = i ;
		for(int j = i+1 ; j < n ; j++){
			if(a[j] < a[min])
				min = j;
		}
		swap(a[i],a[min]);
	}
}

int main(){
	int a[100];
	int k = 0 ;
	while(cin >> a[k]){
		k++;
	};
	SelectionSort(a,k);
	for(int i = 0 ; i < k ; i++){
		cout << a[i] << " ";
	}
}
