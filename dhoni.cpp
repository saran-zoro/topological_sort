#include<bits/stdc++.h>
using namespace std;
void solve(){
        int n,k;
        vector<int>sam(n);
        vector<int>reo(k);
        cin>>n>>k;
        for(int i=0;i<n;i++){
              cin>>sam[i];
        }
        for(int j=0;j<k;j++){
             cin>>reo[j];
        }
        int i=0,j=0;
        int count=0;
        int ans=0;
        while(i<n&&j<k){
               while(sam[i]==reo[j]){
                    i++;
                    j++;
                    count++;
                    if(sam[i+1]==reo[j]){
                    count++;
                    i++;
                    }
               }
               if(i==n){
                   break;
               }
               if(j==k){
                     j=0;
               }
        }
        ans=max(ans,count);
        cout<<ans;
}
int main(){
      ios::sync_with_stdio(false);
      cin.tie(0);
      solve();
      return 0;
}