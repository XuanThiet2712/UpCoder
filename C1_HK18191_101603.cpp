#include <iostream>
using namespace std;

void linearSearch(int a[], int x, int n){
	a[n+1] = x ; 
	int i = 1 ;
	while(a[i] != x){
		i++;        
	}
	if (i <= n){
		cout << "Y" << endl;
		cout << i - 1 ;
		return ;
	}
	else{
		int k = 0 ;
		cout << "N" << endl;
		for(int i = 1 ; i <= n ; i++){
			if(a[i] < x){
				if(k != 0){
					if(a[i] >= a[k])
						k = i;
				}
				else{
					k = i ; 
				}
			}
			
		}
		
		cout << k - 1 ; 
	}
	
}

int main(){
	int n,x;
	cin >> n >> x ; 
	//nhap mang
	int a[n+2];
	for(int i = 1 ; i <= n ; i++)
		cin >> a[i];
	linearSearch(a,x,n);
	
}
