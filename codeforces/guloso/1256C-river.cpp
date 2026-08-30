#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main() {
    int n,m,d; cin>>n>>m>>d;
    vector<int> plataformas(m);
    long long soma=0; //Soma do tamanho das plataformas
    for(int i=0;i<m;i++) {
        cin>>plataformas[i];
        soma+=plataformas[i];
    }

    long long agua=n-soma; //Quantidade de água a ser pulada
    long long capacidade_total=(long long)(m+1)*(d-1);
    int indice{};
    int posicao{};
    vector<int> ans(n,0);

    bool possivel=(agua<=capacidade_total); 

    if(possivel) {
        for(int i=0;i<m;i++) {
        if(agua>d-1) {
            posicao+=d-1;
            agua-=(d-1);
            int a=plataformas[indice];
            while(a--) { //Itera "a" a vezes
                ans[posicao]=indice+1;
                posicao++;
            }
            indice++;
        }
        else {
            posicao+=agua;
            agua=0;
            int a=plataformas[indice];
            while(a--) {
                ans[posicao]=indice+1;
                posicao++;
            }
            indice++;
        }
        }
    }
    
    if (possivel) {
        cout<<"YES"<<endl;
        for (int i=0; i<n; i++) {
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    } 
    else {
        cout<<"NO"<<endl;
    }

    return 0;
}