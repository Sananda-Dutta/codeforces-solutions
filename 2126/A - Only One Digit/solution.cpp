#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int ans=9;
        while(n!=0){
            int digit=n%10;
            ans=min(digit,ans);
            n/=10;
        }
        cout<<ans<<"
";
    }
    return 0;
}