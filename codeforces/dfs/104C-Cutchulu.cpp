#include <iostream>
#include <vector>
using namespace std; 
const int MAX=100;

vector<vector<int>> g(MAX);
vector<bool> vis(MAX);

void dfs(int v) {
    vis[v]=true;
    for(auto w : g[v]) if(!vis[w]) {
        dfs(w);
    }
}

int main() {
    int n, m; cin>>n>>m;
    for(int i=0; i<m; i++) {
        int ai, bi; cin>>ai>>bi; ai--; bi--;
        g[ai].push_back(bi);
        g[bi].push_back(ai);
    }
    bool conexo=true;
    dfs(0);
    for(int i=0; i<n; i++) {
        if(!vis[i]) conexo=false;
    }
    //Para ser Cucthulu o grafo deve ser conexo e possuir apenas um ciclo (n==m)
    if(n==m && conexo) cout<<"FHTAGN!"<<'\n';
    else cout<<"NO"<<'\n';
    return 0;
}