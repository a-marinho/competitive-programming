#include <bits/stdc++.h>
#define endl '\n'
#define ll long long
#define pb push_back
using namespace std;

void solve() {
    ll n,h; cin>>n>>h;
    ll H=h;

    vector<pair<ll,ll>> v;
    for(ll i=0; i<n;i++) {
        ll a,b; cin>>a>>b;
        v.pb({a, b});
    }

    ll ans = 0, fim = 1;
    ll dist = v[0].second - v[0].first;

    for (ll i = 0; i < n; i++) {
        //Caso em que altura começa com 0. 
        if (fim <= i) {
            fim = i + 1;
            dist = v[i].second - v[i].first;
            h = H;
        }

        ll gap_atual = (i != n-1) ? v[i+1].first - v[i].second : 0;

        while (fim < n && h > v[fim].first - v[fim-1].second) {
            h -= v[fim].first - v[fim-1].second;
            dist += v[fim].second - v[fim-1].second;
            fim++;
        }

        ans = max(ans, dist + h);

        dist -= (v[i].second - v[i].first) + gap_atual;
        h += gap_atual;
    }

    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    exit(0);
}