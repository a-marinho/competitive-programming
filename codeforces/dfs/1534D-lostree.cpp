#include <bits/stdc++.h>
using namespace std;

//Função de pergunta
//Retorna a distancia de cada vértice em relação ao vértice perguntado
vector<int> ask(int r, int n) {
    cout<<"? "<<r<<endl;
    vector<int> d(n+1);
    for(int i=1;i<=n; i++) cin>>d[i];
    return d;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin>>n;

    vector<int> d1 = ask(1,n);
    //Toda árvore é bipartida, ou seja podemos separar ela em dois conjuntos
    //Aqui a ideia é separar em conjuntos pares e impares de vertices
    //Depois perguntar para todos os vértices do menor conjunto
    vector<int> even, odd;
    for(int i=1; i<=n; i++) {
        if(d1[i]%2==0) even.push_back(i);
        else odd.push_back(i); 
    }

    vector<int>& chosen = (even.size()<=odd.size()) ? even : odd;

    //Guarda o grafo mais fácil
    vector<pair<int, int>> edges;
    for(int u : chosen) {
        vector<int> d = (u==1) ? d1 : ask(u,n);
        for(int v=1; v<=n; v++) {
            if(d[v]==1) edges.push_back({u,v});
        }
    }
    cout<<"!"<<endl;
    for(auto [u,v] : edges) cout<<u<<" "<<v<<endl;
    return 0;
}