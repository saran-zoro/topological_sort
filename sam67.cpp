#include<bits/stdc++.h>
using namespace std;
int main(){
         vector<pair<int,int>>events;
         for(auto&v:meeting){
               events.push_back({v{0},+1});
               events.push_back({v{i},-1});
        }
        events.push_back({0,0});
        events.push_back({days+1,0});
        int ans=0;
        int num_meeting_ruinh=0;
        for(int i=0;i<events.size()-1;i++){
            new_meeting+-events[i].second;
            if(num_running==0){
                    ans+=max(events[i+1].first-events[i].first-1,0);
            }
        }
        return ans;
}