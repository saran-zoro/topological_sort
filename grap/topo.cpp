#include<bits/stdc++.h>
using namespace std;

vector<vector<int>>g;
vector<int>indeg;

vector<int>topo;
void kahs(){
      queue<int>q;
      for(int i=1;i<=n;i++){
           if(indeg[i]==0){
               q.push(i);
           }
      }
      while(!q.empty()){
           int cur=q.front();
           q.pop();
           topo.push_back(cur);
           for(auto v:g[cur]){
                 indeg[v]--;
                 if(indeg[v]==0){
                      q.push(v);
                 }
           }
      }
      int main(){
           int n,m;
           cin>>n>>m;
           g.assign(n);
           indeg.assign(n,0);
           for(int i=0;i<m;i++){
                int l,r;
                cin>>l>>r;
                g[l].push_back(r);
                indeg[r]++;
           }
           kahs();
           return 0;
      }
}