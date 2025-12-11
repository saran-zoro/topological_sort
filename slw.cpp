#include<bits/stdc++.h>
using namespace std;
int sum=0;
void add(int k){
       sum+=k;
}
void remove(int k){
       sum-=k;
}
bool check(int t){
        return sum<=t;
}
int mostk(vector<int>&sam,int t){
      int n=sam.size();
      int i=0,j=-1,ans=0;
        for(;i<n;i++){
                add(sam[j+1]);
                while(j+1<n){
                     if(!check(t)){
                            remove(sam[j+1]);
                            break;
                     }
                     j++;
                }
                if(check(t)){
                       ans+=j-i+1;
                }
                remove(sam[i]);
        }
        return ans;
}
int esalty(vector<int>&sam,int t){
          return  mostk(sam,t)-mostk(sam,t-1);
}
void solve(){
        int n,t;
        cin>>n>>t;
        vector<int>sam(n);
        for(int i=0;i<n;i++){
               cin>>sam[i];
        }
        cout<<esalty(sam,t)<<"\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    solve();
    return 0;
}