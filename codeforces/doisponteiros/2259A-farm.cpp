#include <bits/stdc++.h>
#define ll long long
using namespace std;

void solve() {
    ll n, k; cin>>n>>k;
    string s; cin>>s;

    ll ini{}, fim=k-1;
    ll ans{};
    ll possivel = false;
    while(fim<n) {
        for(ll meio=ini; meio<=fim; meio++) {
            if(s[meio] == '0') {
                possivel=true;
                break;
            }
        }
        if(!possivel) ans++;
        possivel =false; 
        fim+=k;
        ini+=k;
    }   
    cout<<ans<<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t; cin>>t;
    while(t--) solve();
    return 0;
}