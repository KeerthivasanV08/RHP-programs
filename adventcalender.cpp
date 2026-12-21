#include <bits/stdc++.h>
using namespace std;

int main(){
    int N,Q;cin>>N>>Q;
    vector<int> lp(N);
    vector<int> rp(N);
    for(int i=0;i<N;i++){
        int lt,rt;cin>>lt>>rt;
        lp[i] = lt;rp[i] = rt;
    }
    sort(lp.begin(),lp.end());
    sort(rp.begin(),rp.end());
    int ans = 0;
    for(int j=0;j<Q;j++){
        int s,e;cin>>s>>e;
        int before = upper_bound(rp.begin(), rp.end(), s) - rp.begin();
        int after = lp.end() - lower_bound(lp.begin(), lp.end(), e);
        cout <<before + after<<endl;
    }
    
    return 0;
}