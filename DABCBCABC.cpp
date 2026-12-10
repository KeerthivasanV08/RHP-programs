#include <bits/stdc++.h>
#define ll long long int
using namespace std;

int findABC(string str,int n){
    int ac=0,bc=0,cc=0;
    for(int i=0;i<n;i++){
        char ch = str[i];
        if(ch == 'A')ac++;
        else if(ch == 'B')bc++;
        else cc++;
        if(ac>0 && bc>0 && cc>0)return i;
    }
    return -1;
}

int main(){
    int N;cin>>N;
    string str;cin>>str;
    int lt = findABC(str,N);
    string rev(str.rbegin(),str.rend());
    int rt = N-1-findABC(rev,N);
    ll ans = 0;
    vector<int> cnt(3,0);
    if(lt<rt){
        int st = lt+1;
        for(int end =lt+1;end<rt;end++){
            cnt[str[end]-'A']++;
            while(st<=rt && cnt[0]>0 && cnt[1]>0 && cnt[2]>0){
                ans += (rt-end);
                cnt[str[st] - 'A']--;
                st++;
            }
        }
    }
    cout<<ans<<endl;
    return 0;
}




























// #include <bits/stdc++.h>
// using namespace std;
// using ll = long long;
// int findABC(string s, int n) {
//     int ac, bc, cc;
//     ac = bc = cc = 0;
//     for (int i = 0; i < n; i++) {
//         char ch = s[i];
//         if (ch == 'A') ac++;
//         else if (ch == 'B') bc++;
//         else if (ch == 'C') cc++;
//         if (ac > 0 && bc > 0 && cc > 0) {
//             return i;
//         }
//     }
//     return -1;
// }
// int main() {
//     int n;
//     string s;
//     cin >> n >> s;
//     int lt = findABC(s, n);
//     string rev(s.rbegin(), s.rend());
//     int rt = n - 1 - findABC(rev, n);
//     ll ans = 0;
//     vector<int> cnt(3, 0);
//     if (lt < rt) {
//         int st = lt + 1;
//         for (int end = lt + 1; end < rt; end++) {
//             cnt[s[end] - 'A']++;
//             while (st <= end && cnt[0] > 0 &&
//                    cnt[1] > 0 && cnt[2] > 0) {
//                 ans += (rt - end);
//                 cnt[s[st] - 'A']--;
//                 st++;
//             }
//         }
//     }
//     cout << ans << endl;
//     return 0;
// }

