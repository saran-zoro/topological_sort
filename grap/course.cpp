#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<vector<int>>g;
    vector<int>indr;
    vector<int>topo;
    void kahs(int n){
           queue<int>q;
           for(int i=0;i<n;i++){
                if(indr[i]==0){
                      q.push(i);
                }
           }
           while(!q.empty()){
                 int temp=q.front();
                 q.pop();
                 topo.push_back(temp);
                 for(auto&v:g[temp]){
                       indr[v]--;
                       if(indr[v]==0){
                            q.push(v);
                       }
                 }
           }
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
           g.assign(numCourses,{});
           indr.assign(numCourses,{});
           for(auto&v:prerequisites){
                 int u=v[0];
                 int v=v[1];
                 g[u].push_back(v);
                 indr[v]++;
           }
           kahs(numCourses);
           if(topo.size()!=n){
                return {};
           }
           return topo;       
    }
};