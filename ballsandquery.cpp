#include <bits/stdc++.h>
#define ll long long int
using namespace std;

int main(){
    int Q;cin>>Q;
    vector<ll> cnt(1e7,0);
    ll ans = 0;
    while(Q--){
        int q;cin>>q;
        if(q == 1){
            ll x;cin>>x;
            cnt[x]++;
            if(cnt[x] == 1)ans++;
        }
        else if(q == 2){
            ll x;cin>>x;
            cnt[x]--;
            if(cnt[x] == 0)ans--;
        }
        else{
            cout<<ans<<endl;
        }
    }
    return 0;
}