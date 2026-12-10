#include <bits/stdc++.h>
using namespace std;

int main(){
    int N;cin>>N;
    vector<int> box(N+1);
    map<int,vector<int>> m;
    for(int i=1;i<=N;i++){
        cin>>box[i];
    }
    long long tw = 0;
    for(int i=1;i<=N;i++){
        int w;cin>>w;
        m[box[i]].push_back(w);
        tw+= w;
    }
    for(int i=1;i<=N;i++){
        if(m[i].empty())continue;
        sort(m[i].begin(),m[i].end(),greater<>());
        tw -= m[i][0];
    }
    cout<<tw<<endl;
    return 0;
}