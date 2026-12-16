#include <bits/stdc++.h>
#define ll long long
using namespace std;

//Função que calcula quantas balas precisamos para matar
ll soma_otima(int vida, const vector<ll>& balas) {
    vector<ll> v=balas;
    sort(v.begin(),v.end());

    if(v[balas.size()-1]>=vida) return 1;
    ll contador=1;
    //Guardamos sempre a menor bala para trocarmos por uma maior que não formos usar
    ll menor=balas[0];
    //Se não matar com uma bala, precisamos de pelo menos 2
    vida-=balas[0];
    for(int i=1; i<balas.size(); i++) {
        contador++;
        if(balas[i]<menor) {
            //Procura o índice de menor
            auto j=upper_bound(v.begin(), v.end(), menor-1);
            menor=balas[i];
            v.erase(j-1);
        }
        //vida-1 pois upper bound busca o primeiro maior, enquanto podemos ter balas iguais a vida
        //+menor, pois ao trocarmos uma bala, perdemos o valor que a menor iria infrigir
        auto it=upper_bound(v.begin(), v.end(),vida-1+menor);
        if(it!=v.end()) break;
        else {
            auto j=upper_bound(v.begin(), v.end(), balas[i]-1);
            v.erase(j-1);
            vida-=balas[i];
        }
    }
    return contador;
}

void solve() {
    ll n,h,k; cin>>n>>h>>k;
    vector<ll> balas(n);
    ll soma=0;
    for(int i=0; i<n; i++) {
        ll a; cin>>a; soma+=a; balas[i]=a;
    }
    if(soma>h) cout<<soma_otima(h,balas)<<'\n';
    else if(soma==h) cout<<n<<'\n';
    //Aqui (h/soma) representa qts vezs o cartucho foi esvaziado
    else cout<<(n+k)*(h/soma)+soma_otima(h%soma,balas)<<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
    return 0;
}