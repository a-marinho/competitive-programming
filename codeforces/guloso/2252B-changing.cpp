#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin>>n;
    string s; cin>>s;
    //Quantidade de zeros e uns que precisam ser removidos
    int zeros{}, uns{};
    int atual=s[0];
    for(int i=1; i<n; i++) {
        if(s[i]==atual && s[i]=='1') uns++;
        else if(s[i]==atual && s[i]=='0') zeros++;
        else atual=s[i];
    }

    int aux, ans;
    if(abs(zeros-uns) > 3) cout<<"-1"<<'\n';
    else {
        //Caso em que já é possível
        if(zeros == uns || zeros==uns+1 || uns==zeros+1) cout<<zeros+uns<<'\n';
        //Caso em que a diferença de zeros e uns é dois ou tres
        else if(zeros>uns) {
            aux=zeros-(uns+1);
            ans=aux;
            if(s[0] == '1' || s[n-1] == '1') {
                if(s[0] == '1' && s[n-1] == '1') aux-=2;
                else aux-=1;
            }

            if(aux==0 || aux==-1) cout<<zeros+uns+ans<<'\n';
            else cout<<"-1"<<'\n';
        }
        else {
            aux=uns-(zeros+1);
            ans=aux;
            if(s[0] == '0' || s[n-1] == '0') {
                if(s[0] == '0' && s[n-1] == '0') aux-=2;
                else aux-=1;
            }

            if(aux==0 || aux==-1) cout<<zeros+uns+ans<<'\n';
            else cout<<"-1"<<'\n';
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
    return 0; 
}