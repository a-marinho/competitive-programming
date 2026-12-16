#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int conta_blocos(const vector<char>& v) {
    int blocos=1;
    for(int i=1; i<v.size(); i++) {
        if(v[i]!=v[i-1]) blocos++;
    }
    return blocos;
}

void solve() {
    int n; cin>>n;
    vector<char> v(n);
    for(auto i=0; i<n; i++) {
        char a; cin>>a;
        v[i]=a;
    }
    int maximo=conta_blocos(v);
    while(n--) {
        v.push_back(v[0]);
        v.erase(v.begin());
        maximo=max(maximo, conta_blocos(v));
    }
    cout<<maximo<<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
    return 0;
}