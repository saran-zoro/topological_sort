#include<bits/stdc++.h>
using namespace std;

const int mod=1e9+7;
using ll = long long;
vector<vector<int>>adj;
vector<int>vis;
int n,m;
void dfs(int u){
     vis[u]=1;
     for(int v:adj[u]){
          if(!vis[v]){
               dfs(v);
          }
     }
}
void solve(){
      cin>>n,m;
      adj.assign(n,{});
      vis.assign(n,0);
      for(int i=0;i<m;i++){
          int u,v;
          cin>>u>>v;
          u--,v--;
          adj[u].push_back(v);
          adj[v].push_back(u);
      }
      int com=0;
      for(int i=0;i<n;i++){
          if(!vis[i]){
              com++;
              dfs(i);
          }
      }
      cout<<com-1;
}
int main(){
      ios_base::sync_with_stdio(false);
      cin.tie(0);
      solve();
      return 0;
}