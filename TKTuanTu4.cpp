#include <iostream>
#include <vector>
using namespace std;

//nhap x , va day so nguyen 
// dat max1 = -1e9;
//rs = -1;
// for a[i] <= x && x > max1;
//rs = i;
//for i -> n
// if a[i] == a[rs]
//cout i " "

int main(){
	int x ; cin >> x ; 
	vector<int> v;
	int value ; 
	bool check = false ;
	while(cin >> value){
		v.push_back(value);
	}
	
	int max1 = -1e9;
	int rs = -1 ; 
	int n = v.size();
	for(int i = 0 ; i < n  ; i++){
		if(max1 <= v[i] && v[i] <= x){
			max1 = v[i];
			check = true;
		}
		if(v[i] == x)
			break;
	}
	if(check){
		for(int j = 0 ; j < n; j++){
			
			if(v[j] == max1)
				cout << j << " ";
		}
	}
	else 
		cout << -1;
}



