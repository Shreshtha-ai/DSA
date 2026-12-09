#include<bits/stdc++.h>
using namespace std;
vector<int> bfsgraph(vector<int> adj[],int V){
    vector<int> result;
    bool vis[V] = {0};
    queue<int> q;
    q.push(0);
    vis[0] = 1;

    while(!q.empty()){
        int node = q.front();
        q.pop();
        result.push_back(node);
        for(auto it:adj[node]){
            if(!vis[it]){
                q.push(it);
                vis[it] = 1;
            }
        }

    }
    return result;
    

   


}

int main(){
    int V = 5;
    vector<int> adj[V];
    adj[0].push_back(1);
    adj[0].push_back(2);
    adj[1].push_back(0);
    adj[1].push_back(3);
    adj[2].push_back(0);
    adj[2].push_back(4);
    adj[3].push_back(1);
    adj[4].push_back(2);
    vector<int> result = bfsgraph(adj,V);
    for(auto it: result){
        cout<<it<<" ";
    }
    return 0;
    
}