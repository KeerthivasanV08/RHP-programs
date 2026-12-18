#include <bits/stdc++.h>
#define ll long long int
using namespace std;

int main(){
    int N,M;cin>>N>>M;
    vector<int> votes(N+1,0);
    map<int,vector<int>> mp;
    for(int i=1;i<=M;i++){
        int fc,sc;cin>>fc>>sc;
        votes[fc]++;
        mp[fc].push_back(sc);
    }
    vector<pair<int,int>> cands;
    for(int c=1;c<=N;c++){
        cands.push_back(make_pair(votes[c],c));
    }
    auto campfn = [](const pair<int,int>& a,const pair<int,int>& b){
        if(a.first == b.first){
            return a.second<b.second;
        }
        return a.first > b.first;
    };
    sort(cands.begin(),cands.end(),campfn);
    for(int k=1;k<=N;k++){
        auto win = cands[0];
        if(win.second == k){
            win = cands[1];
        }
        map<int,int> nxt;
        for(int sc: mp[k]){
            if(nxt.find(sc) == nxt.end()){
                nxt[sc] = 0;
            }
            nxt[sc]++;
            if(votes[sc]+nxt[sc] > votes[win.second]+nxt[win.second]){
                win = make_pair(votes[sc],sc);
            }
            else if(votes[sc]+nxt[sc] == votes[win.second]+nxt[win.second] && sc<win.second){
                win  = make_pair(votes[sc],sc);
            }
        }
        cout<<win.second<<endl;
    }
}