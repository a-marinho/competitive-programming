#include <iostream>
#include <string>
using namespace std;

void solve() {
    string s; cin>>s;
    int ans=1;

    if(s.find("101") != string::npos || s.find("010") != string::npos) {
        ans+=1;
    }
    if(s.find("111") != string::npos || s.find("000") != string::npos) {
        ans+=1;
    }
    cout<<ans<<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
    return 0;
}