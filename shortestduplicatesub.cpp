#include <bits/stdc++.h>
using namespace std;


int main(){
    int N;cin>>N;
    int minlen = INT_MAX;
    bool found = false;
    vector<int> arr(10e7,-1);
    for(int i=1;i<=N;i++){
        int a;cin>>a;
        if(arr[a] == -1)arr[a] = i;
        else{
            int len = i - arr[a]+1;
            minlen = min(minlen,len);
            found   = true;
        }
        arr[a] = i;
    }
    if(!found)cout<<"-1"<<endl;
    else{
        cout<<minlen<<endl;
    }
    return 0;
}