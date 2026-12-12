#include <iostream>
#include <vector>
#include <algorithm>  
using namespace std;


bool primeiro;
void dfs(int v, int& total, vector<int>& ans, const vector<vector<int>>& g, const vector<bool>& barragem) {
    //Se o vértice tem barragem, instalamos cameras em todos os seus filhos com barragem
    if(barragem[v]) {
        for(auto w : g[v]) {
            if(barragem[w]) {
                total++;
                ans.push_back(w+1);
            }
            dfs(w,total,ans,g,barragem);
        }
    }
    //Se não tiver, a gente ignora a primeira barragem (apenas para o vértice 0)
    else {
        for(auto w : g[v]) {
            if(barragem[w]) {
                if(primeiro) {
                    primeiro=false;
                }
                else {
                    total++;
                    ans.push_back(w+1);
                }
            }
            dfs(w,total,ans,g,barragem);
        }
    }
}

void solve() {
    int n; cin>>n;
    vector<vector<int>> g(n);
    vector<bool> barragem(n);
    //Leitura da árvore compacta
    for(int i=0; i<n-1; i++) {
        int a; cin>>a; a--;
        //Apenas o pai guarda o filho
        g[a].push_back(i+1);
    }
    int m; cin>>m;
    //Marca vértices com barragem
    for(int i=0; i<m; i++) {
        int a; cin>>a; a--;
        barragem[a]=true;
    }
    primeiro=!barragem[0];
    int total=0; 
    vector<int> ans;
    dfs(0,total,ans,g,barragem);
    sort(ans.begin(),ans.end());
    ans.insert(ans.begin(),total);
    for(int i=0; i<ans.size(); i++) cout<<ans[i]<<" ";
    cout<<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
    return 0;
}