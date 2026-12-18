#include <bits/stdc++.h>
using namespace std;

int main(){
    int N;cin>>N;
    vector<int> arr(N+1),ans(N+1);
    for(int i=1;i<=N;i++)cin>>arr[i];
    ans[1] = ans[N] = (arr[N]-arr[1])/2;
    for(int k=2;k<N;k++){
        int ltc = (arr[k]-arr[k-1])+(arr[k-1]-arr[1])/2;
        int rtc = (arr[k+1]-arr[k]) + (arr[N]-arr[k+1])/2;
        int sc1 = max(ltc,rtc);

        int flc = (arr[k]-arr[k-1])/2;
        ltc = flc+(arr[k-1]-arr[1])/2;
        rtc = flc + (arr[N]-arr[k])/2;
        int sc2 = max(ltc,rtc);

        int frc = (arr[k+1]-arr[k])/2;
        rtc = frc + (arr[N]- arr[k+1])/2;
        ltc = frc + (arr[k]-arr[1])/2;
        int sc3 = max(rtc,ltc);

        ans[k] = min(sc1,min(sc2,sc3));
    }
    for(int i=1;i<=N;i++){
        cout<<ans[i]<<endl;
    }
    return 0;
}