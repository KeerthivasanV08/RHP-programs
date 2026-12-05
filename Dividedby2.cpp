#include <bits/stdc++.h>
using namespace std;

int main(){
    long long A,B;cin>>A>>B;
    double AA = (double)A;
    int count = 0;
    double sum = 0;
    if(B>=2*A){
        cout<<-1<<endl;
        return 0;
    }
    while(sum<B){
        sum += AA;
        AA=AA/2;
        count++;
    }
    cout<<count<<endl;
    return 0;
}