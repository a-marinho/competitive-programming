#include <iostream>
#include <vector>
using namespace std;

const int MAX = 2e5+10;
vector<vector<int>> g(MAX);

int main() {
    int v,e; cin>>v>>e;
    for(int i=0; i<e; i++) {
        int ai, bi; cin>>ai>>bi; ai--;bi--;
        g[ai].push_back(bi);
        g[bi].push_back(ai);
    }
    
    //Procurar o vértice com minimo de arestas possível
    //Quero guardar o indice
    int min=0;
    for(int i=1; i<v; i++) {
        if(g[i].size() < g[min].size()) min=i;
    }
    //Ideia é zerar o vértice com menos arestas e todos os seus vizinhos
    vector<int> vis(v,1);
    vis[min]=0;
    for(int i=0; i<g[min].size(); i++) {
        int aux=g[min][i];
        vis[aux]=0;
    }
    
    for(int i=0; i<v; i++) cout<<vis[i]<<" ";
    cout<<'\n';
    return 0;
}