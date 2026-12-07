#include <bits/stdc++.h>
#define endl '\n'
#define ps push_back
using namespace std;

void solve() {
    string s; cin >> s;
    vector<int> pos;
    pos.ps(0);
    for(int i=0;i<s.size();i++) {
        if(s[i]=='R') pos.ps(i+1);
    }
    pos.ps(s.size()+1);
    int ans = 0;
    for(int i=0;i<pos.size()-1;i++) {
        ans = max(ans, pos[i+1]-pos[i]);
    }
    cout << ans << endl;
}

int main() {
    int t; cin>>t;

    while(t--) {
        solve();
    }
    return 0;
}