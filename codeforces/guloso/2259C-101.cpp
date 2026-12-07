#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n; 
    cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; i++) cin >> v[i];
    
    int marco = -1;
    int dist;
    int ans = 0;

    for(int i = 0; i < n; i++) {
        if(v[i] == -1 || v[i] == 1) {
            if(marco != -1) {
                dist = i - marco;
                ans = max(ans, dist);
            }
            if(v[i] == 1 || marco == -1) {
                marco = i;
            }
        }
    }

    marco = -1;
    for(int i = 0; i < n; i++) {
        if(ans == 0 && v[i] == -1) v[i] =1;
        else if(v[i] == -1) {
            if(marco != -1) {
                dist = i - marco;
                if(dist == ans) {
                    v[i] = 1;
                    if(v[marco] == -1) v[marco] = 1;
                    marco = i;
                } else {
                    v[i] = 0;
                }
            } else {
                marco = i;
            }
        } 
        else if(v[i] == 1) {
            if(marco != -1) {
                dist = i - marco;
                if(dist == ans && v[marco] == -1) {
                    v[marco] = 1;
                }
                else if(dist!=ans && v[marco] == -1) {
                    v[marco]=0;
                }
            }
            marco = i;
        }
    }

    for(int i = 0; i < n; i++) cout << v[i] << " ";
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t; 
    cin >> t;
    while(t--) solve();
    
    return 0; 
}