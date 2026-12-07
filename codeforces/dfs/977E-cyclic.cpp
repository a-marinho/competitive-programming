#include <iostream>
#include <vector>
using namespace std;

const int MAX=2e5+10;
vector<vector<int>> g(MAX);
vector<bool> vis(MAX);

void dfs(int v) {
    vis[v]=true;
    for(auto w : g[v]) if(!vis[w]) {
        dfs(w);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int v, e;
    cin>>v>>e;
    for(int k=0; k<e; k++) {
        int i, j; cin>>i>>j; i--; j--;
        g[i].push_back(j);
        g[j].push_back(i);
    }
    for(int k=0; k<v; k++) {
        //Fazemos dfs em vértices não visitados e com mais de duas ou menos de duas arestas
        //Isso porque um subgrafo conexo com um vértice desse tipo é impossível de ser um ciclo
        if(g[k].size() != 2 && !vis[k]) dfs(k);
    }
    int ans=0; 
    //Sobram apenas os vértices que participam dos ciclos (precisamos contar agora quantos ciclos são)
    for(int k=0; k<v; k++) {
        if(!vis[k]) {
            ans++;
            dfs(k);
        }
    }
    cout<<ans<<'\n';
    return 0;
}