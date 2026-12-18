#include <bits/stdc++.h>
#define ll long long int
using namespace std;

void solve(){
    int n;cin>>n;
    string str;cin>>str;
    int sz = str.size();
    int i =1;
    ll count = 0;
    while(i<sz){
        if(str[i] == str[i-1]){
            count++;
            while(i<sz && str[i] == str[i-1]){
                i++;
            }
        }
        else{
            i++;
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
