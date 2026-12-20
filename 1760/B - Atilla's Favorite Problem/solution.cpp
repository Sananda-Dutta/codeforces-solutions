#include <bits/stdc++.h>
using namespace std;
int main(){
    unordered_map<char,int>mp;
    for(int i=0;i<26;i++){
        mp[char(97+i)]=i+1;
    }
 
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int ans=0;
        for(int i=0;i<s.size();i++){
            if(ans<mp[s[i]]){
                ans=mp[s[i]];
            }
        }
        cout<<ans<<"
";
    }
    return 0;
}