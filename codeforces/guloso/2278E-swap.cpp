#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin>>n;
    vector<int> a(n);
    for(int i=0; i<n; i++) cin>>a[i];

    vector<int> b=a;
    for(int i=1; i<n; i+=2) b[i]=-b[i];

    sort(b.begin(), b.end());

    int i=0; 
    long long ans=0;
    for(; i<n/2; i++) ans-=b[i];
    for(; i<n; i++) ans+=b[i];
    cout<<ans<<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
    return 0;
}