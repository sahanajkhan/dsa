#include <iostream>
#include <vector>

using namespace std;

// Pass the adjacency list and visitation vector by reference
void dfshelper(int u, const vector<vector<int>>& adj, vector<bool>& vis){
    cout << u << " ";
    vis[u] = true;

    for(int v : adj[u]){
        // Bug Fix: Check if the NEIGHBOR 'v' is visited, not 'u'
        if(!vis[v]){
            dfshelper(v, adj, vis);
        }
    }
}

void dfs(int n, const vector<vector<int>>& adj){
    int src = 0;
    vector<bool> vis(n, false);

    cout << "DFS Traversal: ";
    dfshelper(src, adj, vis);
    cout << endl;
}

int main(){
     
    int n = 7; // Number of vertices
    
    // Using a vector of vectors for a cleaner, modern C++ approach
    vector<vector<int>> adj(n);

    // Building the graph
    adj[0].push_back(1);
    adj[0].push_back(2);
    adj[1].push_back(3);
    adj[3].push_back(4);
    adj[2].push_back(5);
   
    // Call the correct DFS function and pass the graph data
    dfs(n, adj);

    return 0;
}