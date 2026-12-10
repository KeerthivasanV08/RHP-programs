#include <bits/stdc++.h>
using namespace std;

int main(){
    int N,M;cin>>N>>M;
    vector<pair<int,int>> src(N),dest(M);
    set<pair<int,int>> target;
    for(int i=0;i<N;i++){
        cin>>src[i].first>>src[i].second;
    }
    for(int i=0;i<M;i++){
        cin>>dest[i].first>>dest[i].second;
        target.insert(dest[i]);
    }
    sort(src.begin(),src.end());
    sort(dest.begin(),dest.end());
    int x1 = dest[0].first - src[0].first;
    int x2 = dest[M-1].first - src[N-1].first;
    int y1 = dest[0].second - src[0].second;
    int y2 = dest[M-1].second - src[N-1].second;

    set<pair<int,int>> st;
    for(int i=0;i<N;i++){
        pair<int,int> p1 = make_pair(src[i].first + x1,src[i].second+y1);
        pair<int,int> p2 = make_pair(src[i].first+x2,src[i].second+y2);
        if(!target.count(p1) || !target.count(p2)){
            cout<<-1<<endl;
            return 0;
        }
        st.insert(p1);st.insert(p2);
    }
        if(st.size() != M){
            cout<<-1<<endl;
        }
        else{
            cout<<2<<endl;
            cout<<x1<<" "<<y1<<endl;
            cout<<x2<<" "<<y2<<endl;
        }
    return 0;
}