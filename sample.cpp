#include<iostream>
using namespace std;
int main(){
       int n,e;
       cin>>n>>e;
       cout<<"Enter the number";
       vector<int>adj[n];
       for(int i=0;i<e;i++){
              int u,v;
              cin>>u>>v;
              adj[u].push_back(v);     
       }
       cout<<"printing";
       for(int i=0;i<n;i++){
               cout<<i<<":";
               for(int x:adj[i]){
                       cout<<x<<" ";
               }
               cout<<endl;
       }
       return 0;
       
     
}