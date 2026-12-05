#include <bits/stdc++.h>
using namespace std;

int main(){
  int N,M;cin>>N>>M;
  vector<int> arr(101,0);
  for(int i=0;i<N;i++){
    int elem;cin>>elem;
    arr[elem]++;
  }
  while(M--){
    int ft,st;cin>>ft>>st;
    arr[ft]--;
    arr[st]++;
  }
  for(int i=1;i<=100;i++){
    if(arr[i] == 0)continue;
    else{
      cout<<i<<" ";
    }
  }
  cout<<endl;
}