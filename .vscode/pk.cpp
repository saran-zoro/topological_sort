#include<bits/stdc++.h>
using namespace std;
void solve(){
      int n,m;
      cin>>n>>m;
      vector<vector<int>>adj(n);
      for(int i=0;i<m;i++){
         int a,b;
         cin>>a>>b;
         --a,--b;
         adj[a].push_back(b);
         adj[b].push_back(a);
      }
      vector<int>part(n,-1);
      queue<int>q;
      q.push(0);
      part[0]=-2;
      while(!q.empty()){
          int u=q.front();
          q.pop();
          for(int v:adj[u]){
              if(part[v]<0){
                  part[v]=u;
                  q.push(v);
              }
            }
      }
      if(part[n-1]<0){
             cout<<"IMPOSSIBLE\n"
             ;
      }
      else{
           vector<int>path;
           int u=n-1;
           while(u!=0){
               path.push_back(u);
               u=part[u];
           }
           path.push_back(0);
           reverse(path.begin(),path.end());
           cout<<path.size()<<'\n';
           for(int n:path){
              cout<<n+1<<" ";
              
           }
           cout<<"\n";
      }
}
int main(){
      ios::sync_with_stdio(false);
      cin.tie(nullptr);
      solve();
      return 0;
}