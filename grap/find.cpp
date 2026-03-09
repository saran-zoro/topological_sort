#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<vector<int>>g;
    vector<int>ing;
    vector<int>topo;
    void knos(int n){
           queue<int>q;
           for(int i=0;i<n;i++){
                 if(ing[i]==0){
                      q.push(i);
                 }
           }
           while(!q.empty()){
                int temp=q.front();
                q.pop();
                topo.push_back(temp);
                for(auto&v:g[temp]){
                      ing[v]--;
                      if(ing[v]==0){
                          q.front(v);
                      }
                }
           }
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
               n=graph.size();
               g.assign(n,{});
               ing.assign(n,{});
               for(int u=0;u<n;i++){
                     for(auto&v:graph[u]){
                           g[u].push_back(v);
                           ing[v]++;
                     }
               }
               knos(n);
               if(topo.size()!=n){
                     return {};
               }
               return topo;
    }
};