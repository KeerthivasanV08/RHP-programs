#include <bits/stdc++.h>
#define ll long long int
using namespace std;

int main(){
    int N,M;cin>>N>>M;
    vector<ll> arr(N);
    ll sum =0;
    ll mx = 0;
    for(int i=0;i<N;i++){
        cin>>arr[i];
        sum += arr[i];
        mx = max(mx,arr[i]);
    }
    if(sum<=M){
        cout<<"infinite"<<endl;
        return 0;
    }
    else{
        ll low = 0;
        ll high = mx;
        ll ans = 0;
        while(low<=high){
             ll mid = (low+(high-low))/2;
             ll total = 0;
            for(int i=0;i<N;i++){
                total += min(arr[i],mid);
            }
            if(total<=M){
                low = mid+1;
                ans = mid;
            }
            else{
                high = mid-1;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}