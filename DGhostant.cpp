#include <bits/stdc++.h>
#define ll long long int
using namespace std;

int main(){
    int n;ll t;cin>>n>>t;
    string str;cin>>str;
    vector<ll> nt,pt;
    for(int i=0;i<n;i++){
        int val;cin>>val;
        if(str[i] == '1'){
            pt.push_back(val);
        }
        if(str[i] == '0'){
            nt.push_back(val);
        }
    }
    sort(nt.begin(),nt.end());
    ll ans = 0;
    for(ll ant : pt){
        auto ub = upper_bound(nt.begin(),nt.end(),ant+t+t);
        auto lb = lower_bound(nt.begin(),nt.end(),ant);
        ans += distance(lb,ub);
    }
    cout<<ans<<endl;
    return 0;
}