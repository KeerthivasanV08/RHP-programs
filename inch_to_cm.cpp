#include <bits/stdc++.h>
using namespace std;

int main(){
  int inch,cm;cin>>inch>>cm;
  double inchtocm = inch * 2.54;
  if(inchtocm > cm){
    cout<<"A"<<endl;
  }
  else{
    cout<<"B"<<endl;
  }
  return 0;
}