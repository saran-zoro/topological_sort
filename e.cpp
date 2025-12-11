#include<bits/stdc++.h>
using namespace std;
bool check(char x){
          return x=='a'||x=='e'||x=='i'||x=='o'||x=='u';
}
void solve(){
     string s;
     cin>>s;
     int n=s.size(),ans=0;
        for(int i=0;i<n;i++){
              if(check(s[i])){
                   ans++;
              }
        }
        if(ans%2==0||ans==0){
                cout<<"true";
        }
        else{
               cout<<"false";
        }
        cout<<ans;
}
int main(){
     solve();
     return 0;
}