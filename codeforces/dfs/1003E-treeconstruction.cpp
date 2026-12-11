#include <iostream>
#include <vector>
#define ll long long
using namespace std;

void solve(ll n, ll d, ll k) {
    vector<vector<ll>> g(n);
    //Cada posição guarda os vértices de um nível
    //Aqui, cada nível representa quantos vértices o vértice daquele nível pode ganhar
    //Exemplo: no nível 2 o vértice pode ganhar k-2 vértices de nível 1
    vector<vector<ll>> niveis(n);
    ll vertice_atual=0;
    //Aqui criamos o diametro da arvore
    //O pai guarda o filho
    for(ll i=0; i<d; i++) {
        g[vertice_atual].push_back(vertice_atual+1);
        vertice_atual++;
    }
    //Último vértice do diametro não guarda ninguem
    vertice_atual++;

    if(d > 1) {
        //Nível vai crescendo até o centro ou centros e depois decresce
        //Podemos usar dois ponteiros
        //vértices do nível 1 são o 1 e o d-1, nível 2 o 2 e o d-2...
        ll contador = 0;
        for(ll i=1; i<d/2; i++) {
            niveis[i].push_back(i);
            niveis[i].push_back(d-i);
            contador=i;
        }
        //Se par, o vértice de maior nível é o centro, se impar são os dois centros
        if(d%2==0) niveis[contador+1].push_back(d/2);
        else if(d%2!=0) {
            niveis[contador+1].push_back(d/2);
            niveis[contador+1].push_back((d/2) + 1);
        }
    }

    //A ideia agora é ir preenchendo de vértices os menores níveis até dar n
    //Cada vez que consumimos um nível, o nível inferior ganha k-2 vértices
    while(vertice_atual<n) {
        //Procuramos o primeiro nível não vazio
        ll nivel_atual = -1;
        for(ll i=1; i<n; i++) {
            if(niveis[i].size()!=0) {
                nivel_atual=i;
                break;
            }
        }
        if(nivel_atual == -1) break;

        //Se for o primeiro nível, basta colocarmos os vértices
        //Se for um vértice<d, podemos colocar até k-2 vertices
        //Se for maior, k-1
        //Escolhemos o primeiro vértice
        ll vertice_p = niveis[nivel_atual][0];
        if(nivel_atual==1) {
            for(int i=0; i<k-2; i++) {
                if(vertice_atual<n) {
                    g[vertice_p].push_back(vertice_atual);
                    vertice_atual++;
                }
            }
            if(vertice_atual<n && vertice_p > d) {
                g[vertice_p].push_back(vertice_atual);
                vertice_atual++;
            }
        }
        //Se for nível maior que 1, cada vértice adicionado vai pra nivel inferior
        else {
            for(int i=0; i<k-2; i++) {
                if(vertice_atual<n) {
                    g[vertice_p].push_back(vertice_atual);
                    niveis[nivel_atual-1].push_back(vertice_atual);
                    vertice_atual++;
                }
            }
            if(vertice_atual<n && vertice_p > d) {
                g[vertice_p].push_back(vertice_atual);
                niveis[nivel_atual-1].push_back(vertice_atual);
                vertice_atual++;
            }
        }
         //No final apagamos o vertice utilizado
        niveis[nivel_atual].erase(niveis[nivel_atual].begin());
    }
    //Agora precisamos imprimir a arvore
    cout<<"YES"<<'\n';
    for(int i=0; i<n; i++) {
        for(int j=0; j<g[i].size(); j++) {
            cout<<i+1<<" "<<g[i][j]+1<<'\n';
        }
    }
}

//Máx de vért. possivel para árvore de diametro d e grau máx k 
ll max_vertices(ll n,ll d,ll k) {
    if(k==2) return d+1;
    
    ll potencia=1;
    ll fracao; 
    if(d%2==0) {
        for(int i=0; i<d/2; i++) {
            //Evita overflow. (só precisamos saber se é maior que n
            if(potencia>=n) return n;
            potencia*=(k-1);
        }
        fracao=(potencia-1)/(k-2);
        return 1 + k*fracao;
    }
    else {
        for(int i=0; i<(d+1)/2; i++) {
            if(potencia>=n) return n;
            potencia*=(k-1);
        }
        fracao=(potencia-1)/(k-2);
        return 2*fracao; 
    }
}

bool possivel(ll n, ll d, ll k) {
    if(d==1 && n==2) return true;
    else if(d<=n-1 && n<=max_vertices(n,d,k) && k>=2) return true;
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n,d,k; cin>>n>>d>>k;
    if(possivel(n,d,k)) solve(n,d,k);
    else cout<<"NO"<<'\n';
    return 0;
}