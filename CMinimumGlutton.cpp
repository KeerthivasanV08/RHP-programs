#include <bits/stdc++.h>
#define ll long long int
using namespace std;

int main(){
    ll N,X,Y;cin>>N>>X>>Y;
    vector<ll> sweet(N);
    vector<ll> salt(N);
    for(int i=0;i<N;i++){
        cin>>sweet[i];
    }
    for(int i=0;i<N;i++){
        cin>>salt[i];
    }
    sort(sweet.begin(),sweet.end(),greater<>());
    sort(salt.begin(),salt.end(),greater<>());
    ll sum = 0;
    ll i =0;
    while(sum<=X && i<N){
        sum+= sweet[i];
        i++;
    }
    ll ssum = 0;
    ll j =0;
    while(ssum<=Y && j<N){
        ssum += salt[j];
        j++;
    }
    cout<<min(i,j)<<endl;
    return 0;
}
