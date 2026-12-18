#include <bits/stdc++.h>
using namespace std;


int main(){
    int N;cin>>N;
    string str;cin>>str;
    int oc = 0;
    for(int i=0;i<N;i++){
        if(str[i] == '1')oc++;
    }
    int wzc = 0;
    for(int i=0;i<oc;i++){
        if(str[i] == '0')wzc++;
    }
    int ans = wzc;
    for(int j=oc;j<N;j++){
        if(str[j-oc] == '0')wzc--;
        if(str[j] == '0')wzc++;
        ans = min(ans,wzc);
    }
    cout<<ans<<endl;
    return 0;
}