#include <iostream>
using namespace std;

void linearSearch(int a[], int x, int n){
	a[0] = x ; 
	int i = n ;
	while(a[i] != x){
		i--;        
	}
	if (i > 0){
		cout << "Y" << endl;
		cout << i - 1 ;
		return ;
	}
	else{
		cout << "N" << endl;
		a[n+1] = x ;
		i = 1 ; 
		while(x >= a[i])
			i++;
		cout << (i <= n ? i - 1  : -1);
	}
	
}

int main(){
	int n,x;
	cin >> n >> x ; 
	//nhap mang
	int a[n];
	for(int i = 1 ; i <= n ; i++)
		cin >> a[i];
	linearSearch(a,x,n);
	
}
