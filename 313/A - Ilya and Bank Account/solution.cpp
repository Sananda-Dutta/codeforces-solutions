#include <bits/stdc++.h>
using namespace std;
 
int main() {
    long long n;
    cin >> n;
 
    if (n >= 0) {
        cout << n << '
';
        return 0;
    }
 
    string s = to_string(n);
    s.erase(s.begin()); // Remove negative sign
 
    int last = s.back() - '0';
    int secondLast = s[s.size() - 2] - '0';
 
    if (last >= secondLast) {
        s.pop_back();
    } else {
        s.erase(s.size() - 2, 1);
    }
 
    cout << -stoll(s) << '
';
 
    return 0;
}