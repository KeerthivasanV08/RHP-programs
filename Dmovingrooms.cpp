#include <bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
    int N;cin>>N;
    vector<int> p(N+1,0);
    for(int i=1;i<=N;i++){
        cin>>p[i];
    }
    for(int ctr = 1;ctr<=20;ctr++){
        vector<int> dp(N+1);
        for(int i=1;i<=N;i++){
            dp[i] = p[p[i]];
        }
        p = dp;
    }
    vector<int> cttr(200001,0);
    for(int i=1;i<=N;i++){
        cttr[p[i]]++;
    }
    ll ans = 0;
    for(int k =0;k<=200000;k++){
        if(cttr[k]>1){
            ll n = cttr[k];
            ans += n * (n-1) / 2;
        }
    }
    cout<<ans<<endl;
    return 0;
}