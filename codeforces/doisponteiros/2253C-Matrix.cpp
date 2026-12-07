#include <iostream>
#include <vector>
#include <set>
#define endl '\n'
#define ll long long
using namespace std;
 
void solve() {
    ll n, m, x, y; cin>>n>>m>>x>>y;
 
    vector<ll> a(x);
    for(int i=0;i<x;i++) cin>>a[i];
 
    vector<ll> b(y);
    for(int i=0; i<y; i++) cin>>b[i];
 
    ll lim = n+m-1;
    ll vet_a = x-1;
    ll vet_b = y-1;
    ll aux = n;
    ll bux = m;
    ll ans{};
    set<ll> numeros_incluidos;
 
    while(lim > 0) {
        if(a[vet_a] == 0 && b[vet_b]==0) break;
 
        bool temA = (a[vet_a] != 0) && (aux > 0);
        bool temB = (b[vet_b] != 0) && (bux > 0);
 
        if(!temA && !temB) break;
 
        if(temA && temB && a[vet_a] == b[vet_b]) {
            ll cntA = vet_a + 1;
            ll cntB = vet_b + 1;
            ll slackA = aux - cntA;
            ll slackB = bux - cntB;
            if(slackA >= slackB) {
                if(numeros_incluidos.find(a[vet_a]) == numeros_incluidos.end()) {
                    ans += a[vet_a];
                    numeros_incluidos.insert(a[vet_a]);
                    lim--;
                    aux--;
                }
                a[vet_a] = 0;
                if(vet_a > 0) vet_a--;
            }
            else {
                if(numeros_incluidos.find(b[vet_b]) == numeros_incluidos.end()) {
                    ans += b[vet_b];
                    numeros_incluidos.insert(b[vet_b]);
                    lim--;
                    bux--;
                }
                b[vet_b] = 0;
                if(vet_b > 0) vet_b--;
            }
        }
        else if(temA && (!temB || a[vet_a] > b[vet_b])) {
            if(numeros_incluidos.find(a[vet_a]) == numeros_incluidos.end()) {
                ans += a[vet_a];
                numeros_incluidos.insert(a[vet_a]);
                lim--;
                aux--;
            }
            a[vet_a] = 0;
            if(vet_a > 0) vet_a--;
        }
        else {
            if(numeros_incluidos.find(b[vet_b]) == numeros_incluidos.end()) {
                ans += b[vet_b];
                numeros_incluidos.insert(b[vet_b]);
                lim--;
                bux--;
            }
            b[vet_b] = 0;
            if(vet_b > 0) vet_b--;
        }
    }
    cout<<ans<<endl;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t; cin>>t;
    while(t--) solve();
    return 0;
}