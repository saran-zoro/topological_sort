#include<bits/stdc++.h>
using namespace std;
int main(){
      int a,b,c;
      cin>>a>>b>>c;
      if(a==b && b==c){
           cout<<"Equilateral";
      }
      else if ((a==b ||b==c||c==a)&&!(a==b && b==c))
      {
            cout<<"Isoscels";
      }
      else{
           cout<<"scalene";
      }
      return 0;  
}
