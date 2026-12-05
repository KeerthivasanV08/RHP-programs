#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;cin>>n;
    vector<vector<int>> matrix(n,vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>matrix[i][j];
        }
    }
    int diff[4][2] = {{0,1},{1,0},{-1,0},{0,-1}};
    bool isless =  true;
    vector<vector<bool>> visited(n,vector<bool>(n,false));
    queue<pair<int,int>> q;
    q.push({0,0});
    int step = 1;
    visited[0][0] = true;
    while(!q.empty()){
        int sz = q.size();
        for(int i=0;i<sz;i++){
            auto[r,c] = q.front();
            q.pop();
            if(r == n-1 && c == n-1){
                cout<<step<<endl;
                return 0;
            }
            for(int k=0;k<4;k++){
                int dr = r+diff[k][0];int dc = c+diff[k][1];
                if(dr>=0 && dr<n && dc>=0 && dc<n){
                    if(!visited[dr][dc]){
                        if(isless){
                            if(matrix[dr][dc] < matrix[r][c]){
                                q.push({dr,dc});
                                visited[dr][dc] = true;
                            }
                        }
                        else{
                            if(matrix[dr][dc]>matrix[r][c]){
                                q.push({dr,dc});
                                visited[dr][dc] = true;
                            }
                        }
                    }
                }
            }
        }
        isless = !isless;
        step++;
    }
    cout<<-1<<endl;
    return 0;
}