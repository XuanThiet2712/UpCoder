#include <iostream>
using namespace std;

int linerSearch(int a[], int n, int x){
	a[n] = x;
	int i = 0 ; 
	while(a[i] != x){
		i++;
	}
	if(i < n) return i;
	return -1;
}

int main(){
	//input n , x 
	//nhap day so nguyen 
	//out put 
	//linh canh
	//while a[i] != x 
	//i++
	//if i < n return -1
	int n , x ;
	cin >> n >> x ;
	int a[n];
	for(int i=0;i<n;i++){
		cin >> a[i];
	}
	
	cout<<linerSearch(a,n,x);
	
}
