#include<iostream>
#include<bits/stdc++.h>
using namespace std;


void bfs(int start , vector<int> adj[] ,int n){

    vector<bool> vis(n , false); // koi bhi node repeat na ho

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
    int n = 5;

    vector<int> adj[n];

    adj[0].push_back(1);
    adj[1].push_back(2);
    adj[2].push_back(4);
    adj[0].push_back(3);
    

    cout<< "bfs traversal : ";

    bfs(0,adj,n);

    return 0;
   
}