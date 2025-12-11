#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool check(vector<int>&sam,ll mid,int k){
            ll cow=1,sum=0;
            for(int x:sam){
                  if(x>mid){
                       return false;
                  }
                  if(sum+x>mid){
                         cow+=1;
                         sum=x;
                  }
                  else{
                        sum+=x;
                  }
            }
            return cow<=k;
            ve
            
}
void solve(){
        int n,k;
        cin>>n;
        cin>>k;
        vector<int>sam(n);
        for(int i=0;i<n;i++){
               cin>>sam[i];
        }
        ll l=*max_element(sam.begin(),sam.end());
        ll r=accumulate(sam.begin(),sam.end(),0ll);
        ll ans=-1;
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
