//codeforce 122A
// #include<bits/stdc++.h>
// using namespace std;
// bool is_lucky = false ;
// bool check_lucky_or_not(long long int lucky_num ,long long int n ){
//     if(lucky_num > n || is_lucky ) return 0;
//     if( n % lucky_num == 0 ) return   is_lucky = true;
       
//       check_lucky_or_not(lucky_num*10 + 4, n); 
//       check_lucky_or_not(lucky_num*10 + 7, n); 

// }

// int main(){
// ios_base::sync_with_stdio(false);
// cin.tie(NULL);
//     long long int n ; cin >> n ;
//      check_lucky_or_not(4,n);
//      check_lucky_or_not(7,n);

//      if(is_lucky) cout<< "YES\n";
//      else cout<< "NO\n";
// return 0;
// }


//ans 2 ::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::
#include<bits/stdc++.h>
using namespace std;
int main(){
ios_base::sync_with_stdio(false);
cin.tie(NULL);
     int n ; cin >> n ;
     vector<int> v = {4,7,44,47,74,77,444,447,474,477,744,747,774,777};
     bool f = false ;
    for(auto it: v ){
        if (n % it == 0) f = true  ;
    }

    if(f) cout<< "YES\n";
    else cout<< "NO\n";

return 0;
}
