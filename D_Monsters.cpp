#include <bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
   int N;cin>>N;
   vector<pair<int,ll>> dp(N);
   for(int i=0;i<N;i++){
        int lv,st;cin>>lv>>st;
        dp[i] = {lv,st};
   }
   vector<ll> dpmin(60001,6e12);
   int maxlevel =1;
   dpmin[0] = 0;
   dpmin[1] = 0;
   for(int k=0;k<N-1;k++){
      int c = dp[k].first;
      if(c>maxlevel)continue;
      for(int j = maxlevel;j>=c;j--){
         ll curr = dpmin[j] + dp[k].second;
         dpmin[j+1] = min(dpmin[j+1],curr); 
      }
      maxlevel++;
   }
	int need = dp[N-1].first;
	ll cost = dp[N-1].second;
	if(maxlevel >= need){
		cout << dpmin[need] + cost << endl;
	}else {
		cout << -1 << endl;
	}   
}


