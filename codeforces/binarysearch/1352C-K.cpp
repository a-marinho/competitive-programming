#include <bits/stdc++.h>
#define endl '\n'
#define ll long long
using namespace std;

void solve() {
    ll n, k; cin >> n >> k;
    ll ans;
    if(k%(n-1)==0) ans = ((k*n)/(n-1)) - 1; 
    else if (n==k) ans = n+1;
    else ans = ((k*n)/(n-1));
    cout << ans << endl;
}
int main() {
    int t; cin >> t;
    while(t--) solve();
    return 0; 
}