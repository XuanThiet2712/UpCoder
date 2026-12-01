#include <bits/stdc++.h>
using namespace std;

int n, r;
vector<int> k, v;

int best = 0;
vector<int> ans, cur;

void Try(int i, int time, int money) {
	if (time > r) return;
	
	if (i == n) {
		if (money > best) {
			best = money;
			ans = cur;
		}
		return;
	}
	
	// Không chọn dự án i
	Try(i + 1, time, money);
	
	// Chọn dự án i
	cur.push_back(i + 1);
	Try(i + 1, time + k[i], money + v[i]);
	cur.pop_back();
}

int main() {
	cin >> n >> r;
	
	k.resize(n);
	v.resize(n);
	
	for (int i = 0; i < n; i++)
		cin >> k[i];
	
	for (int i = 0; i < n; i++)
		cin >> v[i];
	
	Try(0, 0, 0);
	
	cout << best << '\n';
	
	if (ans.empty()) {
		cout << -1;
	} else {
		for (int x : ans)
			cout << x << ' ';
	}
	
	return 0;
}
