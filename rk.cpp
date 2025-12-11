#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<vector<int>>g;
    vector<int>col,partent;
    int cyg;
    void dfs(node,par){
           partent[node]=par;
           col[node]=2;
           for(auto &v:g[node]){
               if(col[node]==1){
                   dfs(node,par);
                }
               else if(col[node]==2){
                       cyg=1;
                }
           }
           col[node]=3;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
            g.assign(numCourses,{});
            col.assign(numCourses,1);
            partent.assign(numCourses,-1);
            cyg=0;
            for(auto &v:prerequisites){
                   int a=v[0];
                   int b=v[1];
                   g[b].push_back(a);
            }
            for(int i=0;i<numCourses;i++){
                   if(col[i]==1){
                        dfs(i,-1);
                   }
                   if(cyg){
                        return false;
                   }
            }
            return true;
    }
};