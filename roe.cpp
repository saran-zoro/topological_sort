#include<bits/stdc++.h>
using namespace std;
using ll =long long ;
bool check(vector<int>&sam,ll mid,ll k){
         ll res=0;
         for(int a: sam){
                res+=floor(mid/a);
         }
         return res>=k;

}
void solve(){
       ll n,k;
       cin>>n>>k;
       vector<int>sam(n);
       for(int i=0;i<n;i++){
             cin>>sam[i];
       }
       ll l=1,r=1,ans=-1;
       while(!check(sam,r,k)){
               r*=2;
       }
       while(l<=r){
             ll mid=l+(r-l)/2;
             if(check(sam,mid,k)){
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