#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

bool primo(int n) {
    for(int i=2;i*i<=n;i++) {
        if(n%i==0) return false;
    }
    return true;
}

int main() {
    int t; cin>>t;
    
    while(t--) {
        int n; cin>>n;
        if(primo(n+1)) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}