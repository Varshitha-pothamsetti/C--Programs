#include<bits/stdc++.h>
using namespace std;
vector<int>BellmanFord(int V, int E,vector<vector<int>>edgs,int src){
	//step1
	vector<int>dis(V+1,INT_MAX);
	dis[src]=0;
	//step2
	//Relax all the edges for v-1 times
    for(int i=0;i<V-1;i++){
    	for(auto nbr:edgs){
    		int u=nbr[0];
    		int v=nbr[1];
    		int wt=nbr[2];
    		if(dis[u]!=INT_MAX && dis[v]>wt+dis[u]){
    			dis[v]=wt+dis[u];
    		}
    	}
    }
    //step3
    //relax the  edges for vth time to check negative weight cycle 
    for(auto nbr:edgs){
    	bool state=true;
    	int u=nbr[0];
    	int v=nbr[1];
    	int wt=nbr[2];
    	if(dis[u]!=INT_MAX && dis[v]>wt+dis[u]){
    		state=false;
    	}
    	if(state!=false){
    		return dis ;
    	}
    }
 


}
int main(){
	int V,E;
	cin>>V>>E;
	std::vector<vector<int>> edgs;
	for(int i=0;i<E;i++){
		int u,v,wt;
		cin>>u>>v>>wt;
		edgs.push_back({u,v,wt});
	}
	int src;
	cin>>src;
	vector<int>ans=BellmanFord(V,E,edgs,src);
	cout<<"[";
	for(int i=0;i<ans.size();i++){
		cout<<ans[i]<<",";
	}
	cout<<"]";
}