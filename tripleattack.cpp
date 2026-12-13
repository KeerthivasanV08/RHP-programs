#include <bits/stdc++.h>
#define ll long long int
using namespace std;
 
int main(){
    int N;cin>>N;
    ll ans  = 0;
    for(int i=0;i<N;i++){
        int elem;cin>>elem;
        if(elem>=5){
             ans += 3*(elem/5);
             elem = elem%5;
        }
             while(elem>0){
                ans++;
                if(elem%3 == 0){
                    elem-=3;
                }
                else{
                    elem--;
                }
             }
        }
    cout<<ans<<endl;
    return 0;
}