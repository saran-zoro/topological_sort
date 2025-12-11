#include<bits/stdc++.h>
using namespace std;
int sum = 0;
void add(int x){
    sum = sum + x;
}

void remove(int x){
    sum = sum - x;
}

bool check(int k){
    sum <= k;
}
void solve(){
    int n,k;
    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin<<arr[i];
    }
    int i = 0 , j = -1 , ans = 0;


    for(; i < n;i++){
        while(j + 1 < n){
            add(nums[j + 1]);
            if(!check(k)){
                remove(nums[j + 1]);
                break;
            }
            j++;
        }

        if(check(k)){
            ans = max(ans , j - i + 1);
        }
        remove(nums[i]);
    }
    cout<<ans;
}

int main(){
    solve();

    return 0;
}
