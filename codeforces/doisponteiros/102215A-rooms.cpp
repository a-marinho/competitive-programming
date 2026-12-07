#include <bits/stdc++.h>
#define endl '\n'
#define ll long long
using namespace std; 

void solve() {
    ll n; cin>>n;

    vector<ll> passagens(n);
    vector<ll> ultima_aparicao(n+1, -1); 
    vector<ll> ans(n);
    for(ll i =0; i<n; i++)  cin>>passagens[i];

    ll resposta_anterior{};
    for(ll i =n-1; i>=0; i--) {
        if(passagens[i] >= 0) {
            ans[i] = resposta_anterior + 1;
            resposta_anterior=ans[i];
            ultima_aparicao[passagens[i]] = i;
        }
        else {
            if(ultima_aparicao[-passagens[i]] == -1) {
                ans[i] = resposta_anterior + 1;
                resposta_anterior=ans[i];
            }
            else {
                //Resposta é a diferença dos índices
                //Mínimo foi percepção de padrão. 
                ans[i] = min((resposta_anterior+1), (ultima_aparicao[-passagens[i]] - i));
                resposta_anterior = ans[i]; 
            }
        }
    }

    for(ll i =0; i<n; i++) cout<<ans[i]<<" ";
    cout<<endl;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}