#include <iostream>
#include <vector>
using namespace std;
public: void bfs(vector<pair<int,int>> adj[V],int [] vis, int node){
     
     
}
int main() {
  vector<vector<int>> graph = {
        {0, 1, 1},
        {0, 2, 3},
        {2, 3, 3},
        {2, 3, 2}
    };

    int V = 4; 

   
    vector<pair<int,int>> adj[V];

    for (auto edge : graph) {
        int u = edge[0];
        int v = edge[1];
        int wt = edge[2];

      
        adj[u].push_back({v, wt});
        adj[v].push_back({u, wt});
    }
     int vis[V]={0};

    bfs(adj,vis,0);  

    return 0;
}


