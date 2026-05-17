#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m; // n = nodes, m = edges
    cout<<"enter a nodes"<<endl;
    if (!(cin >> n >> m)) return 0;

    // Create an array of vectors of size n+1
    vector<int> adj[n + 1]; 

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        
        // Add edge between u and v (Undirected Graph)
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    return 0;
}
