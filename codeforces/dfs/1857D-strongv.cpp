#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
using namespace std;

void solve() {
    int n; cin>>n;
    vector<ll> a(n);
    vector<ll> b(n);
    for(int i=0; i<n; i++) cin>>a[i];
    for(int i=0; i<n; i++) cin>>b[i];
    
    ll mx=-4e18;
    vector<ll> c(n);
    for(int i=0; i<n; i++) {
        c[i]=a[i]-b[i];
        if(c[i]>mx) mx=c[i];
    }
    vector<int> ans;
    for(int i=0; i<n; i++) {
        if(c[i]==mx) ans.push_back(i+1);
    }
    
    cout<<ans.size()<<'\n';
    for(int i=0; i<ans.size(); i++) cout<<ans[i]<<" ";
    cout<<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
    return 0;
}
    