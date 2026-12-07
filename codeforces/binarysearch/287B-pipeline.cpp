#include <bits/stdc++.h>
#define ull unsigned long long
#define endl '\n'
using namespace std;

bool possivel(ull n, ull k, ull teste) {
    ull soma = n + teste -1;
    ull soma_max = 0;
    //Soma max é a soma de uma PA de k-teste+1 ate k, com teste elementos
    ull a1 = k - teste + 1;
    soma_max=(a1 + k) * teste / 2; 

    //Se for possível retorna true
    return (soma_max >= soma); 
} 

void solve() {
    ull n, k; cin>>n>>k; 

    //Caso em que não precisamos usar nenhume pipeline
    if(n==1) {
        cout<<"0"<<endl; 
        return; 
    }

    ull ini = 1, fim = k-1, meio;
    while(ini < fim) {
        meio = (ini+fim)/2;
        if(possivel(n, k, meio)) {
            fim = meio;
        } else {
            ini = meio + 1;
        }
    }
    if(!possivel(n, k, fim)) cout << "-1" << endl; 
    else cout << fim << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}