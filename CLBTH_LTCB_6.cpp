#include <iostream>
using namespace std;

int main(){
	int n ; 
	cin >> n ; 
	int cnt = 0 , sum = 0 ; 
	while(n > 0 ){
		cnt++;
		sum += n%10 ; 
		n /= 10 ; 
	}
	cout << cnt << "\n" << sum ; 
}
