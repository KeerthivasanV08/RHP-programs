#include <bits/stdc++.h>
using namespace std;

int main(){
    string str;cin>>str;
    int n = str.size();
    map<char,int> mp;
    int ans = 0;
    for(int i=0;i<n;i++){
        ans += mp[str[i]];
        mp[str[i]]++;
    }
    cout<<ans<<endl;
    return 0;
}