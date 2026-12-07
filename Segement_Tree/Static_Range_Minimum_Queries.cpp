#include <bits/stdc++.h>
using namespace std;

int find(vector<int>& arr,int node,int rl,int rr,int ql,int qr){
    if(qr<rl || ql > rr)return INT_MAX;
    if(ql<=rl && rr<=qr) return arr[node];  
    int mid = (rl+rr)/2;
    int leftmin = find(arr,node*2,rl,mid,ql,qr);
    int rtmin = find(arr,node*2+1,mid+1,rr,ql,qr);
    return min(leftmin,rtmin);
}


int main(){
    int n,m;cin>>n>>m;
    int newN = 1;
    while(newN<n){
        newN = newN*2;
    }
    vector<int> arr(newN+newN,INT_MAX);
    for(int i=newN;i<newN+n;i++){
        cin>>arr[i];
    }
    for(int i=newN-1;i>0;i--){
        arr[i] = min(arr[i+i],arr[i+i+1]); 
    }
    int N = newN;
    while(m--){
        int ql,qr;cin>>ql>>qr;
        cout<<find(arr,1,1,N,ql,qr)<<endl;
    }
    return 0;
}