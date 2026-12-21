#include <bits/stdc++.h>
#define ll long long int
using namespace std;


int main(){
    int n,m,y;cin>>n>>m>>y;
    map<int,vector<pair<int,ll>>> g;
    for(int i=0;i<m;i++){
        int u,v,c;cin>>u>>v>>c;
        g[u].push_back({v,c});
        g[v].push_back({u,c});
    }
    for(int i=1;i<=n;i++){
        int x;cin>>x;
        g[i].push_back({n+1,x+y});
        g[n+1].push_back({i,x});
    }
    priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>> pq;
    vector<bool> visited(n+2,false);
    vector<ll> mincost(n+2,LONG_LONG_MAX);
    for(auto[des,cost] : g[1]){
        pq.push({cost,des});
        mincost[des] = cost;
    }
    mincost[1] = 1;
    visited[1] = true;
    while(!pq.empty()){
        auto[cost,des] = pq.top();
        pq.pop();
        if(visited[des])continue;
        visited[des] = true;
        for(auto[n,ct] : g[des]){
            ll newcost = ct+cost;
            if(newcost<mincost[n]){
                mincost[n] = newcost;
                pq.push({newcost,n});
                
            }
        }
    }
    for(int k=2;k<=n;k++){
        cout<<mincost[k]<<" ";
    }
    cout<<endl;
    return 0;
}