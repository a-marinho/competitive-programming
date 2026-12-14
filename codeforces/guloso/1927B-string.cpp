#include <iostream>
using namespace std;

void solve() {
    int n; cin>>n;
    //Cada letra é uma posição
    int letras[26] = {0};
    string s;
    for(int i=0; i<n; i++) {
        int a; cin>>a;
        //Percorre as 26 letras
        for(int j=0; j<26; j++) {
            //Contador de letra igual ao numero
            if(letras[j]==a) {
                s+=char('a'+j);
                letras[j]++;
                break;
            }
        }
    }
    cout<<s<<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t; 
    while(t--) solve();
    return 0;
}