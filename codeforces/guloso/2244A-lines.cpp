#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
int main() {
    int t; cin>>t;
    while(t--) {
        int tamanho; cin>>tamanho;
        string s; cin>>s;
        int ans{};
        int contador{};
        for(int i=0;i<s.length();i++) {
            if(s[i]=='*') {
                int a = (contador+1)/2; // funciona pra par e ímpar
                if(a>ans) ans=a;
                contador = 0; // <-- também faltava resetar o contador!
            }
            else {
                contador++;
            }
        }
        // verifica a última sequência de '#', caso a string termine com '#'
        int a = (contador+1)/2;
        if(a>ans) ans=a;

        cout<<ans<<endl;
    }
    return 0;
}