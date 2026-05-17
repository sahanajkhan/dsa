#include<iostream>
#include<bits/stdc++.h>
using namespace std;

void bfs(int start , vector<int> adj[], int n){


    vector<bool>vis(n, false);

    queue<int>q;

    vis[start] = true;
    q.push(start);

    while(!q.empty()){

        int node = q.front();

        q.pop();

      cout<< node <<" ";
      
      for(auto it : adj[node]){
        if(!vis[it]){
            vis[it] = true; //mark karne ke liye element ko
            q.push(it);//push karne ke liye element ko

        }
      }
    

    }
}



int main(){
    int n = 6;

    vector<int>adj[n];

    adj[0].push_back(2);
    adj[0].push_back(3);
    adj[2].push_back(4);
    adj[2].push_back(5);
    adj[4].push_back(1);
   

    cout<<"bfs traersal : ";

    bfs(0,adj,n);
     return 0;
}