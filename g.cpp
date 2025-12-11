#include <bits/stdc++.h>
using namespace std;

void solve(){
             int n,m;
             cin>>n,m;
             vector<int>g[n];
             for(int i=0;i<m;i++){
                   int u,v;
                   cin>>u>>v;
                   g[u].push_back(v);
             }
             
             
}


int main()
{
    ios_base::sync_with_stdio(false);

    int t;

    cin >> t;

    while(t--){
        solve();
    }
    
    return 0;
}