#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int bob(int n){
           int num=0;
           while(n!=0){
                int dig=n%10;
                nums+=dig*dig;
                n/=10;
           }
           return num;
    }
    bool isHappy(int n) {
            set<int>sam;
            while(1){
                   n=bob(n);
                   if(n==1){
                        return true;
                   }
                   if(sam.find(n)!=sam.end()){
                           return false;
                   }
                   sam.insert(n);
            }
    }
};