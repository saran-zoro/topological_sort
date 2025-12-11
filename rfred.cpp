#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>g;
vector<int>col,partent;
int cycl;
class Solution {
  public:
    void dfs(int node,int par){
           partent[node]=par;
           col[node]=2;
           for(auto& v: g[node]){
                 if(v==partent[node]){
                       continue;
                 }
                 if(col[v]==1){
                       dfs(v,node);
                 }
                 else if(col[v]==2){
                       cycl=1;
                 }
           }
           col[node]=3;
    }
    bool isCycle(int V, vector<vector<int>>& edges) {
         g.assign(V,{});
         col.assign(V,1);
         partent.assign(V,-1);
         cycl=0;
         for(auto &v:edges){
               int a=v[0];
               int b=v[1];
               g[a].push_back(b);
               g[b].push_back(a);
         }
         for(int i=0;i<V;i++){
                if(col[i]==1){ 
                    dfs(i,-1);
                }
                if(cycl){
                      return false;
                }
         }
         return true;
    }
};