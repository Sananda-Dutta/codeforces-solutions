#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    while(n--){
        int a=0,b=0;
        string s;
        cin>>s;
        for(int i=0;i<s.size();i++){
            if(s[i]=='A')a++;
            else b++;
        }
        if(a>=b) cout<<"A"<<"
";
        else cout<<"B
";
    }
    return 0;
}