#include <bits/stdc++.h>
#define ll long long int
using namespace std;

int main(){
    int N,Q;cin>>N>>Q;
    vector<int> nloc(N+1);
    vector<int> ploc(N+1);
    vector<int> sswap(N+1);
    for(int i=1;i<=N;i++){
        nloc[i] = ploc[i] = sswap[i] = i;
    }
    int p,a,b;
    while(Q--){
        int q;cin>>q;
        if(q == 1){
            cin>>p>>b;
            ploc[p] = sswap[p];
        }
        else if(q == 2){
            cin>>a>>b;
            int aa = sswap(a);
            int ab  sswap(b);
            swap(nloc[aa],nloc[ab]);
            swap(sswap[a],sswap[b]);
        }
        else if(q == 3){
            cin>>p;
            cout<<nloc[p]<<endl;
        }
    }
    return 0;
}
