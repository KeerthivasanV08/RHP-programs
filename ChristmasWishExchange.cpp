#include <bits/stdc++.h>
using namespace std;

int main(){
    int N;cin>>N;
    vector<int> g(N+1);
    vector<int> wt(N+1);
    for(int i=1;i<=N;i++){
        int elem;cin>>elem;
        g[i] = elem;
        wt[elem]++;
    }
    queue<int> q;
    for(int i=1;i<=N;i++){
        if(wt[i] == 0)q.push(i);
    }
    while(!q.empty()){
        int node = q.front();q.pop();
        int next = g[node];
        wt[next]--;
        if(wt[next] == 0)q.push(next);
    }
    int ans = 0;
    for(int i=1;i<=N;i++){
        if(wt[i] > 0)ans++;
    }
    cout<<ans<<endl;
    return 0;
}