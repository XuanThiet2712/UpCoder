#include <bits/stdc++.h>
using namespace std;

int main() {
	int nV, nE, S, T;
	cin >> nV >> nE >> S >> T;
	
	vector<vector<int>> adj(nV + 1);
	
	for (int i = 0; i < nE; i++) {
		int a, b;
		cin >> a >> b;
		adj[a].push_back(b);
		adj[b].push_back(a);
	}
	
	vector<int> dist(nV + 1, -1);
	queue<int> q;
	
	q.push(S);
	dist[S] = 0;
	
	while (!q.empty()) {
		int u = q.front();
		q.pop();
		
		for (int v : adj[u]) {
			if (dist[v] == -1) {
				dist[v] = dist[u] + 1;
				q.push(v);
			}
		}
	}
	
	cout << dist[T];
}
