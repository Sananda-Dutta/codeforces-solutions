#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    string s="codeforces";
    while(t--){
       string t;
       cin>>t;
       int ans=0;
       for(int i=0;i<10;i++){
           if(t[i]!=s[i]) ans++;
       }
       cout<<ans<<"
";
        
    }
    return 0;
}