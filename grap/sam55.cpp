#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int nextGreaterElement(int n) {
             int ans=0;
             while(n!=0){
                   int k=n%10;
                   ans+=k;
                   n/10;
             }
             if(ans<n){
                   return -1;
             }
             else{
                   return ans;
             }
             vector<int>sam;
             sam.push_back
    }
};