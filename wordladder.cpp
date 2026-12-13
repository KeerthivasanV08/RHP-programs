#include <bits/stdc++.h>
using namespace std;

int main(){
    string s,t;cin>>s>>t;
    int n = s.size();
    vector<string> result;
    for(int i=0;i<n;i++){
        if(s[i] != t[i]){
            if(s[i] > t[i]){
                s[i] = t[i];
                result.push_back(s);
            }
        }
    }
    for(int j = n-1;j>=0;j--){
        if(s[j] != t[j]){
            if(s[j]<t[j]){
                s[j] = t[j];
                result.push_back(s);
            }
        }
    }
    cout<<result.size()<<endl;
    for(string str:result){
        cout<<str<<endl;
    }
    return 0;
}