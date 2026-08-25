#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin>>t;

    while(t--) {
        long long x,y; cin>>x>>y;
        long long a,b; cin>>a>>b;

        if(b>2*a) { //Caso em que nem vale a pena operar b
            cout<<(abs(x) + abs(y))*a<<endl;
        }

        else {
            long long ans=0;
            if((x>0 && y>0) || (x<0 && y<0)) { //Caso em que os dois são positivos ou negativos
                ans+=min(abs(x),abs(y))*b; //Operações de b
                ans+=abs(abs(x)-abs(y))*a; //Operações de a
            }
            else { //Caso em que um é positivo e outro negativo
                ans+=(abs(x)+abs(y))*a; //Operações de a
            }
            cout<<ans<<endl;
        }
    }
}