#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;cin>>n;
    int sum = 0;
    int i =0;
    while(sum < n){
        if(n & (1<<i)){
            cout<< (1<<i) << " ";
            sum += (1<<i);
        }
        i++;
    }
    cout<<endl;
    return 0;
}