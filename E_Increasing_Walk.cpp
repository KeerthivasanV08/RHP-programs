#include <bits/stdc++.h>
#define ll long long int
using namespace std;

struct edges{
    int u,v,c;
};

void solve(){
    int N,M;cin>>N>>M;
    vector<edges> arr(M);
    vector<ll> npu(M);
    vector<ll> npv(M);
    vector<ll> dp(N+1,0);
    for(int i=0;i<M;i++){
        cin>>arr[i].u>>arr[i].v>>arr[i].c;
    }
    sort(arr.begin(),arr.end(),[](edges a,edges b){
        return a.c<b.c;
    });
    ll ans = 0;
    for(int st = 0,end = 0;end<M;){
        while(end<M && arr[st].c == arr[end].c){
            end++;
        }
        for(int i=st;i<end;i++){
            int u = arr[i].u;int v = arr[i].v;
            npu[i] = dp[u] + arr[i].c;
            npv[i] = dp[v] + arr[i].c;
            ans =  max(ans,max(npu[i],npv[i]));
        }
        for(int k =st;k<end;k++){
            int u = arr[k].u;int v = arr[k].v;
            dp[v] = max(dp[u],npu[k]);
            dp[u] = max(dp[v],npv[k]);
        }
        st = end;
    }
    cout<<ans<<endl;
}


int main(){
    int N;cin>>N;
    while(N--){
        solve();
    }
    return 0;
}