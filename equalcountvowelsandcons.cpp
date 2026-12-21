#include <bits/stdc++.h>
#define ll long long int
using namespace std;

bool isvowel(char ch){
    char c = tolower(ch);
    if(c == 'a'||c == 'e'||c == 'i'|| c == 'o'|| c =='u'){
        return true;
    }
    return false;
}
bool isconsonants( char ch){
    char c = tolower(ch);
    if(ch>='a' && ch<='z'){
       if(!isvowel(c))return true;
    }
    return false;
}


int longestsubstring(string str){
    int maxlen = 0;
    map<int,int> mp;
    mp[0] = -1;
    int n = str.size();
    int cnt = 0;
    for(int i=0;i<n;i++){
        char ch = str[i];
        if(isvowel(ch))cnt++;
        else if(isconsonants(ch))cnt--;
        if(mp.find(cnt) != mp.end()){
            maxlen = max(maxlen, i - mp[cnt]);
        }
        else{
            mp[cnt] = i;
        }
    }
    return maxlen;
}


int main(){
    string str;cin>>str;
    int ans = longestsubstring(str);
    cout<<ans<<endl;
    return 0;
}
