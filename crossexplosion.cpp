#include <bits/stdc++.h>
#define ll long long int
using namespace std;

int main(){
    int H,W,Q;cin>>H>>W>>Q;
    vector<set<int>> rw(H+1),cw(W+1);
	for(int row=1;row<=H;row++){
		for(int col=1;col<=W;col++){
			rw[row].insert(col);
			cw[col].insert(row);
		}
	} 
	auto bomb=[](int row,int col,vector<set<int>>& rw,
	vector<set<int>>& cw){
		if(row==-1 || col==-1) return;
		rw[row].erase(col);
		cw[col].erase(row);
		
	};
	while(Q--){
		int row,col; cin >> row >> col;
		auto it=rw[row].lower_bound(col);
		if(it!=rw[row].end() && *it==col){
			bomb(row,col,rw,cw); continue;
		}
		int rtcol=-1,ltcol=-1;
		if(it!=rw[row].end()){
			rtcol=*it;
		}
		if(it!=rw[row].begin() && !rw[row].empty()){
			auto it2=prev(it);
			ltcol=*it2;
		}
		auto cit=cw[col].lower_bound(row);
		int toprow=-1,btmrow=-1;
		if(cit!=cw[col].end()){
			btmrow=*cit;
		}
		if(cit!=cw[col].begin() && !cw[col].empty()){
			auto cit2=prev(cit);
			toprow=*cit2;
		}
		bomb(toprow,col,rw,cw);
		bomb(btmrow,col,rw,cw);
		bomb(row,ltcol,rw,cw);
		bomb(row,rtcol,rw,cw);
	} 
	
	int ans=0;
	for(int r=1;r<=H;r++){
		ans+=rw[r].size();
	}
	cout << ans << endl;
}
