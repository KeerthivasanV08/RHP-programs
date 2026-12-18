#include <bits/stdc++.h>
#define ll long long int
using namespace std;

void solve(){
    int N;cin>>N;
    vector<pair<ll,ll>> wt(N);
    vector<pair<ll,ll>> st(N);
    ll maxwt = 0;
    for(int i=0;i<N;i++){
        int w,s;cin>>w>>s;
        wt[i] = make_pair(i,w+s);
        st[i] = make_pair(i,s);
        maxwt += s;
    }
    sort(wt.begin(),wt.end(),[](const auto& a , const auto& b){
        return a.second<b.second;
    });
    sort(st.begin(),st.end(),[](const auto& a,const auto& b){
        return a.second>b.second;
    });

    
    ll count = 0;
    ll sumwt = 0;
    for(int k=0;k<N;k++){
        if(sumwt + wt[k].second <= maxwt){
            sumwt += wt[k].second;
            count++;
        } 
        else{   
            break;
        }
    }
    cout<<count<<endl;
}




int main(){
    int tc;cin>>tc;
    while(tc--){
        solve();
    }
    return 0;
}