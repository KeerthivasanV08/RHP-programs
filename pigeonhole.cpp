#include <bits/stdc++.h>
#define ll long long int
using namespace std;

int main(){
    int N,Q;cin>>N>>Q;
    vector<ll> mp(N+1,0);
    vector<ll> cnt(N+1,1);
    for(ll i=1;i<=N;i++){
        mp[i] = i;
    }
    ll ans = 0;
    while(Q--){
        int q;cin>>q;
        if(q == 2){
            cout<<ans<<endl;
        }
        else if(q == 1){
            int p,h;cin>>p>>h;
            cnt[mp[p]] --;
            if(cnt[mp[p]] == 1)ans--;
            mp[p] = h;
            cnt[h]++;
            if(cnt[h] == 2)ans++;
        }
    }
    return 0;
}