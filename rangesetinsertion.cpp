// #include <bits/stdc++.h>
// #define ll long long int
// using namespace std;

// int main(){
//     int n,q;cin>>n>>q;
//     map<int, vector<pair<int, int>>> mp;
//     for(int i=0;i<q;i++){
//         int lq,rq,elem;cin>>lq>>rq>>elem;
//         mp[elem].push_back(make_pair(lq,rq));
//     }
//     vector<int> cnt(n+2,0);
//     for(int val =0;val<=q;val++){
//         if(mp[val].empty())continue;
//         sort(mp[val].begin(),mp[val].end());
//         int lt =  mp[val][0].first;int rt = mp[val][0].second;
//         for(unsigned int i=1;i<mp[val].size();i++){
//             if(mp[val][i].first <= rt+1){
//                 rt = max(rt,mp[val][i].second);
//             }
//             else{
//                 cnt[lt]++;
//                 cnt[rt+1]--;
//                 lt = mp[val][i].first;
//                 rt = mp[val][i].second;
//             }
            
//         }
//         cnt[lt]++;cnt[rt+1]--;
//     }
//     int ans = 0;
//     for(int j=1;j<=n;j++){
//         ans += cnt[j];  
//         cout<<ans<<" ";
//     }    
//     cout<<endl;
//     return 0;
// }



#include <bits/stdc++.h>
#define ll long long int
using namespace std;

int main(){
    int n,q;cin>>n>>q;
    map<int,vector<pair<int,int>>> mp;
    for(int i=0;i<q;i++){
        int lt,rt,elem;cin>>lt>>rt>>elem;
        mp[elem].push_back(make_pair(lt,rt));
    }
    vector<int> cnt(n+2,0);
    for(int elem=1;elem<=n;elem++){
        if(mp[elem].empty())continue;
        int lt = mp[elem][0].first;
        int rt = mp[elem][0].second;
        sort(mp[elem].begin(),mp[elem].end());
        for(int j=1;j<mp[elem].size();j++){
            if(mp[elem][j].first <= rt+1){
                rt = max(rt,mp[elem][j].second);
            }
            else{
                cnt[lt]++;
                cnt[rt+1]--;
                lt = mp[elem][j].first;
                rt = mp[elem][j].second;
            }
        }
        cnt[lt]++;cnt[rt+1]--;
    }
    ll ans = 0;
    for(int i=1;i<=n;i++){
        ans += cnt[i];
        cout<<ans<<" ";
    }
    cout<<endl;
    return 0;
}