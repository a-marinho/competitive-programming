#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin>>t;

    while (t--) {
        int x,voi,ls;
        cin >> x >> voi >> ls;

        for(int i=0;i<voi;i++){
            if(x/2<10) break;
            x=x/2 + 10;
        }
        x=x - ls*10;
        if(x<=0) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}