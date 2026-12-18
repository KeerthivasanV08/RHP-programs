#include <bits/stdc++.h>
using namespace std;


void solve(){
    int N,K;cin>>N>>K;
    int low  = N;int high = N;
    int itr = 0;
    while(low>=K || high >= K){
        if(low == K || high == K){
            cout<<itr<<endl;
            return;
        }
        itr++;
        low = low/2;
        high = (high+1)/2;
    }
    cout<<-1<<endl;
}

int main(){
    int tc;cin>>tc;
    while(tc--){
        solve();
    }
    return 0;
}