#include <bits/stdc++.h>
#define ll  long long int
using namespace std;


int main(){
    string s;cin>>s;
    int n = s.size();
    int rem = 0,div = 1,base = 2019;
    map<int,int> mp;
    ll count = 0;
    mp[0] = 1;
    for(int i =n-1;i>=0;i--){
        int dig = s[i]-'0';
        rem = rem +  (div*dig);
        rem = rem%base;
        if(mp.find(rem) != mp.end()){
            count += mp[rem];
        }
        mp[rem]++;
        div = (div*10)%base; 
    }
    cout<<count<<endl;
    return 0;
}