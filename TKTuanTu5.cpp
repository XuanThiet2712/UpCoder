//nhao n , x , y 
//nhap day so nguyen ko xac dinh do dai
// while a < n Linh cah
// x1 = x1+1 ; x2 = x1-1
// 
#include <iostream>
#include <vector>
using namespace std;

int linerSearch(vector<int> v, int n, int x){
	v.push_back(x);
	int i = 0 ; 
	while(v[i] != x){
		i++;
	}
	if(i < n) return i;
	return -1;
}

int linerSearchY(vector<int> v, int n, int x, int y){
	int dolech = 1 ; 
	int i = 0 ; 
	v.push_back(x);
	int x1, x2;
	while(dolech <= y){
		x1 = x - dolech ;
		x2 = x + dolech ; 
		i = 0 ;
		while(v[i] != x ){
			if(v[i] == x1) break;
			if(v[i] == x2) break;
			i++;
		}
		
		if(i < n) return i;
		dolech++;
	}
	return -1;
}
int main(){
	int n , x , y ;
	cin >> n >> x >> y ;
	vector<int> v(n);
	for(int i = 0 ; i < n ; i++){
		cin >> v[i];
	}
	int rs =  linerSearch(v,n,x);
	if(rs != -1){
		cout << rs;
		return 0;
	}
	rs = linerSearchY(v,n,x,y);
	cout << rs;
}
