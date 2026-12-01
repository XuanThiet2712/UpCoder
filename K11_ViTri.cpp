#include <iostream>
#include <string>
using namespace std  ; 
int main(){
	string A ;
	char k ; 
	getline(cin , A);
	cin >> k ; 
	for(int i = 0 ; i < A.size() ; i++){
		if(A[i] == k ) cout << i << " " ;
	}
}
