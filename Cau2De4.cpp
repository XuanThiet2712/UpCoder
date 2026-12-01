#include <bits/stdc++.h>
using namespace std ; 
int main(){
	string s ;
	getline(cin , s ) ; 
	transform(s.begin() , s.end() , s.begin() , ::tolower) ; 
	stringstream ss(s) ; 
	string tmp ; 
	vector<string> v ;
	while(ss >> tmp){
		string temp = "" ; 
		for (char c : tmp){
			if(c != '.' && c != '!' && c != '?' && c != ':' && c != ','){
				temp += c ; 
			}
		}
		if(temp.size() > 0) 
			v.push_back(temp);	
	}
	while(!v.empty()){
		cout << v.front() << " " << count(v.begin() , v.end() , v.front()) << endl ;
		string tmp = v.front() ; 
		for(int i = 0 ; i < v.size() ; i++ ){
			if(v[i] == tmp ) 
				v.erase(v.begin()+i) , i-- ; 
		}
	}
	
}
