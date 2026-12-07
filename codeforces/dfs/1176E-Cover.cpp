#include <iostream>
#include <vector>
using namespace std;

void dfs(int v, int prof, const vector<vector<int>>& g, vector<bool>& vis, vector<int>& v_pares, vector<int>& v_impares) {
    vis[v]=true;
    if(prof%2==0) v_pares.push_back(v);
    else v_impares.push_back(v);
    for(auto w : g[v]) if(!vis[w]) {
        dfs(w,prof+1,g,vis,v_pares,v_impares);
    }
}

void solve() {
    int v,e; cin>>v>>e;
    vector<vector<int>> g(v);
    vector<bool> vis(v);
    for(int i=0; i<e; i++) {
        int ai,bi; cin>>ai>>bi; ai--; bi--;
        g[ai].push_back(bi);
        g[bi].push_back(ai);
    }
    vector<int> v_pares;
    vector<int> v_impares;
    dfs(0,0,g,vis,v_pares,v_impares);
    if(v_pares.size()>=v_impares.size()) {
        cout<<v_impares.size()<<'\n';
        for(int i=0; i<v_impares.size(); i++) cout<<v_impares[i]+1<<' ';
        cout<<'\n';
    }
    else {
        cout<<v_pares.size()<<'\n';
        for(int i=0; i<v_pares.size(); i++) cout<<v_pares[i]+1<<' ';
        cout<<'\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
    return 0;
}   