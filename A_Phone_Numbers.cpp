#include<bits/stdc++.h>
using namespace std;
int main(){
ios_base::sync_with_stdio(false);
cin.tie(NULL);
     int n ; cin >> n ;
     string s ;
     cin >> s ;
     int count = 0 ;
     for (int i = 0 ; i < n ; i++){
            if( s[i] == '8') count++ ;
     }
     cout<<min(count , n/11 )<< "\n";
      
      

return 0;
}