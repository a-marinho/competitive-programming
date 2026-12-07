#include <bits/stdc++.h>
#define ll long long
#define INF INFINITY
using namespace std;

void solve() {
    ll n,m; cin>>n>>m;
    vector<ll> v(n);
    for(ll i=0; i<n; i++) cin>>v[i];
    ll matriz[n][m];
    for(ll i=0; i<n; i++) {
        for(ll j=0; j<m; j++) cin>>matriz[i][j];
    }
    //Para deixarmos um nível com zero peças, basta removermos "m" peças
    //Agora precisamos analisar o caso de abalar a torre
    ll point{};
    ll matriz_max{};
    ll v_min=INF;
    for(ll i=n-1; i<=0; i++) {
        v_min=min(v_min, v[point]);
        matriz_max=max(matriz_max, matriz[i][0]);
        if(matriz_max * (m-1) >= v_min) {
            if(matriz_max*(m-1) == v_min) {
                cout<<m-1<<'\n';
                return;
            }
            else {
                cout<<(v_min/matriz_max) + 1<<'\n';
                return;
            }
        }
        point++;
    }
    cout<<m<<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t; cin>>t;
    while(t--) solve();
    return 0; 
}