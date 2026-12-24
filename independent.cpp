#include <vector>
#include <iostream>
#include <cassert>
using namespace std;
int main(){
 const int M=500000;
 vector<int> a;vector<bool> pair(M+1,false); 
 for(int k=-1000;k<=1000;k++){int v=k*(5*k-3)/2;if(v<=M)a.push_back(v);}
 for(int x:a)for(int y:a)if(x+y<=M)pair[x+y]=true;
 vector<int> bad;
 for(int n=0;n<=M;n++){bool ok=false; for(int x:a)if(x<=n&&pair[n-x]){ok=true;break;}if(!ok)bad.push_back(n);}
 assert((bad==vector<int>{10,16,76,307}));
 for(int x:bad)cout<<x<<" ";cout<<endl;
}
