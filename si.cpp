#include<bits/stdc++.h>
using namespace std;
map<int,int>sum1;
int count=0;
void add(int x){
       count+=sum1[x];
       sum1[x]++;
}
void remove(int x){
        sum1[x]--;
        count-=sum1[x];
}
bool check(int x){
       return count<=x;
}
int sam(vector<int>&nums,int k){
       int i=0,j=-1,ans=0;
       int n=nums.size();
       for(;i<n;i++){
           while(j+1<n){
                add(nums[j+1]);
                if(!check(k)){
                      remove(nums[j+1]);
                      break;
                }
                j++;
           }
           if(check(k)){
               ans+=j-i+1;
           }
           remove(nums[i]);
       }
       return ans;
}
int equaltok(vector<int>&nums,int k){
      int n=nums.size();
      return sam(nums,k)-sam(nums,k-1);
}
void sovle(){
      int n,k;
      cin>>n>>k;
      vector<int>nums;
      for(int i=0;i<n;i++){
           cin>>nums[i];
      }
      cout<<equaltok(nums,k);
}
int main(){
      ios_base::sync_with_stdio(false);
      cin.tie(0);
      solve();
}