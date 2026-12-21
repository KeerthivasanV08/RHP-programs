#include <bits/stdc++.h>
#define ll long long int
using namespace std;

int main(){
    int N,K;cin>>N>>K;
    vector<pair<int,int>> inter(N);
    for(int i=0;i<N;i++){
        int lt,rt;cin>>lt>>rt;
        inter[i]= {rt,lt};
    }
    sort(inter.begin(),inter.end());
    ll low = 0;
    ll high =  1e9+1;
    while(low+1<high){
        ll mid = low+(high-low)/2;
        ll cnt = 1;
        ll till = inter[0].first+mid;
        for(int i=1;i<N;i++){
            if(inter[i].second >= till){
                cnt++;
                till = inter[i].first+mid;
            }
        }
        if(cnt>=K){
            low = mid;
        }
        else{
            high = mid;
        }
    }
    if(low == 0)cout<<-1<<endl;
    else{
        cout<<low<<endl;
    }
    return 0;
}