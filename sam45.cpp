#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int check(int m,vector<int>&sam,int k){
         int cout=0;
         int s=1;
         for(auto &x:sam){
               if(s+sam[x]>k){
                       cout++;
                       s=0;
               }
               s+=sam[x];

         }
         return cout<=k;
}
void solve(){
      int n,k;
      cin>>n>>k;
      vector<int>sam(n);
      for(int i=0;i<n;i++){
           cin>>sam[i];
      }
      int l,r;
      l=*max_element(sam.begin(),sam.end()),r=accumulate(sam.begin(),sam.end(),0);
      ll ans=r;
      while(l<r){
           ll mid=l+(r-l)/2;
           if(check(mid,sam,k)){
                ans=mid;
                r=mid-1;
           }
           else{
                l=mid+1;
           }
      }
      cout<<ans;

}
int main(){
      ios::sync_with_stdio(false);
      cin.tie(0);
      solve();
      return 0;
}
