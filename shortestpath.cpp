#include <bits/stdc++.h>
#define ll long long int
using namespace std;

int main(){
    int N,M;cin>>N>>M;
    vector<ll> vc(N+1);
    for(int i=1;i<=N;i++){
        cin>>vc[i];
    } 
    map<int,vector<pair<int,ll>>> g;
    for(int i=0;i<M;i++){
        int u,v;ll c;cin>>u>>v>>c;
        g[u].push_back(make_pair(v,c));
        g[v].push_back(make_pair(u,c));
    }
    vector<ll> cost(N+1,LLONG_MAX);
    priority_queue<pair<int,ll>,vector<pair<int,ll>>,greater<pair<int,ll>>> pq;
    pq.push(make_pair(1,vc[1]));
    cost[1] = vc[1];
    while(!pq.empty()){
        auto[node,ct] = pq.top();pq.pop();
        for(auto p : g[node]){
            int otn = p.first;
            ll newcost = cost[node] + p.second+ vc[otn];
            if(newcost<cost[otn]){
                pq.push(make_pair(otn,newcost));
                cost[otn] = newcost;
            }
        }
    }
    for(int k=2;k<=N;k++){
        cout<<cost[k]<<" ";
    }
    cout<<endl;
    return 0;
}































// #include <bits/stdc++.h>
// #define ll long long int
// using namespace std;

// int main(){
//     int N,M;cin>>N>>M;
//     vector<ll> vc(N+1);
//     for(int i=1;i<=N;i++){
//         cin>>vc[i];
//     }
//     map<int,vector<pair<int,ll>>> g;
//     for(int i=0;i<M;i++){
//         int u,v;cin>>u>>v; ll c;cin>>c;
//         g[u].push_back(make_pair(v,c));
//         g[v].push_back(make_pair(u,c));
//     }
//     priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>> q;
//     vector<ll> cost(N+1,INT_MAX);
//     cost[1] = vc[1];
//     q.push(make_pair(1,vc[1]));
//     while(!q.empty()){
//         auto[nd,ct] = q.top();q.pop();
//         for(auto p:g[nd]){
//             int on = p.first;
//             ll newcost = cost[nd]+p.second+vc[on];
//             if(newcost < cost[on]){
//                 q.push(make_pair(on,newcost));
//                 cost[on] = newcost;
//             }
//         }
//     }
//     for(int k=2;k<N+1;k++){
//         cout<<cost[k]<<" ";
//     }
//     cout<<endl;
//     return 0; 
// }