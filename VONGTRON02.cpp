#include <iostream>
#include <vector>
using namespace std;

void VongTron2(int zk[], int n, int k){
	vector<int> v;
	// tao danh sach 0 - n-1
	for(int i = 0; i < n ; i++)
		v.push_back(i);
	//i = 0 
	int i = 0 , posK = 0; 
	//while a.size != 0 
	while (!v.empty()){
		//vtXoa = zk[0] + i + 1 mod a.size
		int pos = (zk[posK] + i - 1 ) % v.size();
		//cout
		cout << v[pos] <<" " ; 
		//a.erase(a.begin() + pos)
		v.erase(v.begin() + pos);
		//if !a.empty
		if(!v.empty()){
			i = pos % v.size();
			posK++;
		}
		if (posK == k)
			posK = 0;
		//i = pos 
		//if zk > 2
		//zk = 0
	}
	
}


int main(){
	//nhap n va k 
	int n , k ;
	cin >> n >> k ; 
	
	//nhap zk
	int zk[k];
	for(int i = 0 ; i < k ; i++){
		cin >> zk[i];
	}
	
	VongTron2(zk,n,k);
}
