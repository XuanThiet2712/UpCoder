#include <bits/stdc++.h>
using namespace std ; 
struct test{
	string tA , tB ;
	int t ; 
	int sA = 0, sB = 0; 
};
istream& operator >> (istream& in , test &x){
	cin >> x.tA >> x.tB ; 
	string tmp ; 
	stringstream ss(x.tA);
	int k = 1 ; 
	while(getline(ss,tmp,':')){
		if(k == 1 || k == 2)
			x.sA += stoi(tmp) * 60 ; 
		else
			x.sA += stoi(tmp) ;
		k++ ;
	}
	stringstream sss(x.tB);
	k = 1 ; 
	while(getline(sss,tmp,':')){
		if(k == 1 || k == 2)
			x.sB += stoi(tmp) * 60 ; 
		else
			x.sB += stoi(tmp) ;
		k++ ;
	}
	in >> x.t ;
	return in ; 
}
int main(){
	int n ; cin >> n ; 
	test x ;
	while(n--){
		cin >> x ; 
		cout <<(x.tB - x.tA)
	}
}
