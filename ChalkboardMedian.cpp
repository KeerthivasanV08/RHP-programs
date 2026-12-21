#include <bits/stdc++.h>
using namespace std;

int main(){
    int X;cin>>X;
    int Q;cin>>Q;
    priority_queue<int> maxHeap;
    priority_queue<int,vector<int>,greater<>> minHeap;
    maxHeap.push(X); 
    while(Q--){
        int a,b;cin>>a>>b;
        maxHeap.push(a);maxHeap.push(b);
        int top1 = maxHeap.top();
        maxHeap.pop();
        int top2 = maxHeap.top();
        maxHeap.pop();
        minHeap.push(top1);minHeap.push(top2);
        int mt = minHeap.top();minHeap.pop();
        maxHeap.push(mt);
        cout<<maxHeap.top()<<endl;
    }
    return 0;
}