
#include <iostream>
#include <vector>
using namespace std;

int linearSearch(vector<int>& v, int n, int x, int y){
	
	int minDiff = y + 1;
	int result = -1;
	
	for(int i = 0; i < n; i++){
		
		// Tinh do lech
		int diff = v[i] - x;
		
		if(diff < 0)
			diff = -diff;
		
		// Kiem tra dieu kien
		if(diff <= y && diff < minDiff){
			
			minDiff = diff;
			result = i;
		}
	}
	
	return result;
}

int main(){
	
	int n, x, y;
	cin >> n >> x >> y;
	
	vector<int> v(n);
	
	for(int i = 0; i < n; i++){
		cin >> v[i];
	}
	
	cout << linearSearch(v, n, x, y);
	
	return 0;
}

