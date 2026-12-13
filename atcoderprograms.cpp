#include <bits/stdc++.h>
#define ll long long int
using namespace std;

int main(){
    int D,N;cin>>D>>N;
    if(D==0)cout<<N<<endl;
    else{
        int ctr=1;
        for(int i=1;i<=D;i++){
            ctr = ctr*100;
        }
        cout<<ctr*N<<endl;
    }
    return 0;
}
