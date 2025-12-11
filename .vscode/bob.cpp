#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<vector<int>>g;
    vector<int>col,partent;
    int cycle;
    void dfs(int node,int par){
           partent[node]=par;
           col[node]=2;
           for(auto&v:node){
                  if(col[v]==1){
                       dfs(v,node);
                  }
                  if(col[v]==2){
                      cycle=1;
                  }
           }
           col[node]=3;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
          g.assign(numCourses,{});
          col.assign(numCourses,1);
          partent.assign(numCourses,-1);
          cycle=0;
          for(auto&k:prerequisites){
                  int u=u[0];
                  int v=k[1];
                  g[u].push_back(v);
          }
          for(int i=0;i<numCourses;i++){
                 if(col[i]==1){
                      dfs(i,-1);
                 }
                 if(cycle){
                       return false;
                 }
          }
          return true;
    }
};