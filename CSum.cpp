#include <bits/stdc++.h>
#define ll long long int
using namespace std;

int main(){
    int N;cin>>N;
    ll lsum = 0;ll rsum = 0;
    vector<pair<int,int>> arr(N);
    for(int i=0;i<N;i++){
        int lt,rt;cin>>lt>>rt;
        lsum += lt;
        rsum += rt;
        arr[i] = make_pair(lt,rt);
    }
    if(lsum >0 || rsum<0){
        cout<<"No"<<endl;
        return 0;
    }
        cout<<"Yes\n";
for(int i=0;i<N;i++){
    int lt = arr[i].first;
    int rt = arr[i].second;
    if(lt-lsum >= rt){
        cout<<rt<<" ";
        lsum += rt-lt;
    }
    else{
        cout<<lt-lsum<<" ";
        lsum = 0;
    }
}
}


