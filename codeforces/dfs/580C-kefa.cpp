#include <iostream>
#include <vector>
const int MAX = 1e5 + 10; 
using namespace std;

vector<vector<int>> g(MAX);
vector<bool> tem_gato(MAX, false);
vector<bool> vis(MAX, false);
int caminhos_possiveis=0;
int contador=0;
int m;

void dfs(int v, int pai, int gatos_seguidos) {
    vis[v]=true;
    if(tem_gato[v]) gatos_seguidos++;
    else gatos_seguidos=0;
    if(gatos_seguidos > m) return;
    
    bool tem_filho = false; 
    for(auto w : g[v]) {
        if(w != pai) {
            tem_filho=true;
            dfs(w,v, gatos_seguidos);
        }
    }
    
    if(!tem_filho) caminhos_possiveis++;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int v; cin>>v>>m;
    //Marca vértices com gato
    for(int i=0; i<v; i++) {
        int x; cin>>x;
        if(x==1) tem_gato[i] = true; 
    }
    //Árvore tem v-1 arestas
    for(int i=0; i<v-1; i++) {
        int ai, bi; cin>>ai>>bi; ai--; bi--;
        g[ai].push_back(bi);
        g[bi].push_back(ai);
    }
    dfs(0,-1,0);
    cout<<caminhos_possiveis<<'\n';
    return 0;
}