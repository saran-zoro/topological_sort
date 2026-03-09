#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
              vector<int>indgee;
              vector<int>ans;
              for(auto&v:edges){
                    int u=v[0];
                    int k=v[1];
                    indgee[v]++;
              }
              for(int i=0;i<n;i++){
                    if(indgee[i]==0){
                           ans.push_back(i);
                    }
              }
              return ans;
    }
};