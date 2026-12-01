#include <iostream>
#include <cmath>
using namespace std ; 
long long S(int n){
	if(n == 1 ) return 1 ; // dk stop
	return pow(n,n*(n+1)/2) + S(n-1) ; 
}
int main(){
	int n ; cin >> n ; 
	cout << S(n) ; 
}
