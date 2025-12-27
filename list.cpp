#include <bits/stdc++.h>
using namespace std;
vector<int>Dijkstra(int n,int m,int src,vector<pair<int,int>>adj[]){
    priority_queue<pair<int,int>>Q;
    Q.push({0,scr});
    vector<int>vis(n+1,0);
    vector<int>dis(n+1,INT_MAX);
    vis[scr]=1;
    dis[scr]=0;
    while(!Q.empty()){
        auto top=Q.top();
        int node=top.second;
        int distance=-1*top.first;
        for(auto nbr:adj[node]){
            if(vis[nbr]!=1 && distance+nbr.second<dis[nbr.first]){
                dis[nbr.first]=d+nbr.second;
                Q.push({-1*dis[nbr.first],nbr.first});
            }
        }
        vis[node]=1;
    }
    return;
}
int main() {
     int n,m;
     cin>>n>>m;
     vector<pair<int,int>>adj[n+1];
     for(int i=0;i<m;i++){
         int u,v,wt;
         cin>>u>>v>>wt;
         adj[u].push_back({v,wt});
         adj[v].push_back({u,wt});
     }
	int scr;
	cin>>scr;
	vector<int>d=Dijkstra(n,m,scr,adj);
	for(int i=0;i<=n;i++){
	    cout<<d[i]<<" ";
	}
	
}