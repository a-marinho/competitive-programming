#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

bool cmp(pair<int,int> a, pair<int,int> b) {
    return a.second<b.second;
}

int main() {
    int n; cin>>n;
    vector<pair<int,int>> v;
    for(int i=0;i<n;i++) {
        int a,b; cin>>a>>b;
        v.push_back({a,b});
    }
    sort(v.begin(), v.end(), cmp);

    int ans=0;
    int fim=-1;
    for(int i=0;i<n;i++) {
        if(v[i].first> fim) {
            ans++;
            fim=v[i].second;
        }
    }
    cout<<ans<<endl;
    exit(0);
}