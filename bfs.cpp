#include<iostream>
#include<bits/stdc++.h>
using namespace std;


void bfs(int start , vector<int> adj[] ,int n){

    vector<bool> vis(n , false);

    queue<int>q;

    //start node

    vis[start] = true;
    q.push(start);

    while(!q.empty()){
        int node = q.front();

        q.pop();
         
        cout<< node <<" ";

        for(int it : adj[node]){
            if(!vis[it]){
               vis[it] = true;
               q.push(it);
            }
        }


    }
}


int main(){
    int n = 4;

    vector<int> adj[n];

    adj[0].push_back(1);
    adj[1].push_back(2);
    adj[2].push_back(4);
    adj[3].push_back(5);

    cout<< "bfs traversal : ";

    bfs(0,adj,n);

    return 0;
   
}