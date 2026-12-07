#include <bits/stdc++.h>
#define endl '\n'
#define ll long long
using namespace std;

bool magico(const vector<ll> &v, ll a, ll b) {
    return (v[a] == v[b]); 
} 

void solve() {
    ll n; cin>>n;
    vector<ll> v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    ll b{};
    ll ans{};
    for(ll a=0;a<n;a++) {
        while(b<n && magico(v, a, b)) {
            b++;
        }
        ans += (b-a) * (b-a-1) /2;
        a=b-1;
    }
    cout<<ans+n<<endl; 
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}