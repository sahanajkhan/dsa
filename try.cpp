#include<iostream>
#include<bits/stdc++.h>
using namespace std;

void bfs(int st , vector<int>adj[], int n){

    vector<bool>vis(n,false);

    queue<int>q;

    vis[st] = true;
    q.push(st);

    while(!q.empty()){

           
        int node = q.front();
        q.pop();

        cout<< node << " ";
        for(auto it : adj[node]){
            if(!vis[it]){
                 vis[it] = true;
                 q.push(it);
            }
        }
    }


}

int main(){

    int n = 7;

    vector<int>adj[n];

    adj[0].push_back(2);
    adj[0].push_back(1);
    adj[2].push_back(3);
    adj[1].push_back(4);
    
    cout<<"bfs traversal : " ;
    bfs(0,adj,n);

    return 0;
}