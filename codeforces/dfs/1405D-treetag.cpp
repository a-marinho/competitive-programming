#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

//Função para achar diametro da árvore
int diametro=0;
int dia_tree(int v, int parent, const vector<vector<int>>& g) {
    //Maior caminho a partir de um filho de v
    int max1=0;
    //Segundo maior caminho
    int max2=0;
    
    for(auto w : g[v]) {
        if(w==parent) continue; 
        int pathfromChild= 1 + dia_tree(w,v,g);
        if(pathfromChild > max1) {
            max2=max1;
            max1=pathfromChild;
        }
        else if(pathfromChild > max2) max2=pathfromChild;
    }
    diametro=max(diametro, max1+max2);
    return max1;
}

int dist(int u, int v, int parent, int d, const vector<vector<int>>& g) {
    if(u==v) return d;
    for(auto w : g[u]) {
        if(w==parent) continue; 
        int ans=dist(w,v,u,d+1,g);
        if(ans!=-1) return ans;
    }
    return -1;
}


void solve() {
    int v,a,b,da,db; cin>>v>>a>>b>>da>>db;
    vector<vector<int>> g(v); 
    for(int i=0; i<v-1; i++) {
        int ai, bi; cin>>ai>>bi; ai--; bi--;
        g[ai].push_back(bi);
        g[bi].push_back(ai);
    }
    int distancia=dist(a,b,-1,0,g);
    dia_tree(0,-1,g);
    if(distancia<= da) cout<<"Alice"<<'\n';
    else if(2*da >= diametro) cout<<"Alice"<<'\n';
    else if(db>2*da) cout<<"Bob"<<'\n';
    else cout<<"Alice"<<'\n';
    diametro=0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
    return 0;
}