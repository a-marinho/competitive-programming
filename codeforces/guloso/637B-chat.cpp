#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main() {
    int n; cin>>n;
    string nome;
    vector<string> nomes;
    set<string> nomes_set;

    for(int i=0;i<n;i++) { //Realiza a leitura dos nomes;
        cin>>nome;
        nomes.push_back(nome);
    }

    for(int i=n-1;i>=0;i--) {
        if(nomes_set.count(nomes[i])==0) { //Caso em que o nome não foi impresso ainda
            nomes_set.insert(nomes[i]);
            cout<<nomes[i]<<endl;
        }
    }
    return 0;
}