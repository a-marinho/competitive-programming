#include <bits/stdc++.h>
#define endl '\n'
#define ll long long
using namespace std;

void solve() {
    int n; cin>>n;

    vector<ll> v(n);
    for(ll i=0; i<n;i++) cin>>v[i];
    sort(v.begin(), v.end());

    ll ans = n;
    ll ini = 0;
    ll meio;
    if(n%2==0) {
        meio = n/2;
    }
    else {
        meio = n/2 + 1;
    }

    while(meio<n) {
        if(v[ini] <= v[meio]/2) {
            ans--;
            ini++;
            meio++;
        }
        else {
            meio++;
        }
    }
    cout<<ans<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0; 
}