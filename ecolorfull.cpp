#include <bits/stdc++.h>
using namespace std;

struct path{
    int u,v,clr;
};

int main(){
    int n,m;cin>>n>>m;
    map<int,vector<int>> g;
    vector<path> roads(m+1);
    for(int r=1;r<=m;r++){
        cin>>roads[r].u>>roads[r].v>>roads[r].clr;
        g[roads[r].u].push_back(r);
    }
    queue<pair<int,int>> q;
    q.push(make_pair(1,0));
    int steps = -1;
    while(!q.empty()){
        steps++;
        int sz = q.size();
        for(int i=0;i<sz;i++){
            auto[city,color] = q.front();
            q.pop();
            if(city == n){
                cout<<steps<<endl;return 0;
            }
            vector<int> rm;
            for(int r: g[city]){
                if(roads[r].clr != color){
                    q.push(make_pair(roads[r].v,roads[r].clr));
                }
                else{
                    rm.push_back(r);
                }
            }
            g[city] = rm;
        }
    }
    cout<<-1<<endl;
    return 0;
}













// #include<iostream>
// #include<vector>
// #include<algorithm>
// #include<queue>
// #include<map>
// #include<set>
// #include<list>
// #include<iterator>
// #define ll long long int
// #define INF 1e9+1
// #define MOD 1000000007
// using namespace std;
// struct Road{
// 	int u,v,clr;
// };
// void solve(){
// 	int N,M; cin >> N >> M;
// 	map<int,vector<int>> g;
// 	vector<Road> roads(M+1);
// 	for(int r=1;r<=M;r++){
// 		cin >> roads[r].u >> roads[r].v >> roads[r].clr;
// 		g[roads[r].u].push_back(r);		
// 	}
// 	queue<pair<int,int>> q;
// 	q.push(make_pair(1,0));
	
// 	int steps=-1;
// 	while(!q.empty()){
// 		steps++;
// 		int qsize=q.size();
// 		for(int ctr=1;ctr<=qsize;ctr++){
// 			auto[city,color]=q.front(); q.pop();
// 			if(city==N){
// 				cout << steps << endl; return;
// 			}
// 			vector<int> nv;
// 			for(int r:g[city]){
// 				if(roads[r].clr!=color){
// 					q.push(make_pair(roads[r].v,roads[r].clr));
					
// 				}else{
// 					nv.push_back(r);
// 				}
				
// 			}
// 			g[city]=nv;
// 		}
// 	}
// 	cout << "-1" << endl;
	
// }

// int main()
// {
// 	ios::sync_with_stdio(false);
// 	cin.tie(nullptr);
	
// 	int tc=1;
// 	//cin >> tc;
// 	while(tc--) solve();
// }
