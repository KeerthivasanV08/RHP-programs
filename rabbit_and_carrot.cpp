#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m;cin>>n>>m;
    int sr,sc;
    vector<vector<char>> grid(n,vector<char>(m));
    vector<vector<bool>> visited(n,vector<bool>(m,false));
    queue<pair<int,int>> q;
    bool found = false;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            string str;cin>>str;
            grid[i][j] = str[0];
            if(grid[i][j] == 'R'){
                sr = i;sc = j;
                q.push({i,j});
                visited[i][j] = true;
            }
        }
    }
    int diff[8][2] = {{-1,0},{0,-1},{-1,-1},{1,0},{0,1},{1,1},{1,-1},{-1,1}};
    int step = 0;
    while(!q.empty()){
        int sz = q.size();
        for(int i=0;i<sz;i++){
            auto[r,c] = q.front();
            q.pop();
            if(grid[r][c] == 'C'){
                cout<<step<<endl;
                found = true;
                break;
            }
            for(int k=0;k<8;k++){
                int dr = r + diff[k][0];int dc = c+diff[k][1];
                if(dr>=0 && dr<n && dc>=0 && dc<m && !visited[dr][dc]){
                    if(grid[dr][dc] == '0'|| grid[dr][dc] == 'C'){
                        q.push({dr,dc});
                        visited[dr][dc] = true;
                    }
                }
            }
        }
        if(found)break;
        step++;
    }
    if(!found){
        cout<<-1<<endl;
    }
    return 0;
}