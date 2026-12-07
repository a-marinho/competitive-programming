#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

void solve() {
    string s; 
    cin >> s;
    
    int last1 = -1, last2 = -1, last3 = -1;
    int min_len = 1e9;

    for (int i = 0; i < s.size(); i++) {
        if (s[i] == '1') last1 = i;
        else if (s[i] == '2') last2 = i;
        else if (s[i] == '3') last3 = i;

        // Se já encontramos os 3 caracteres ao menos uma vez
        if (last1 != -1 && last2 != -1 && last3 != -1) {
            int start = min({last1, last2, last3});
            min_len = min(min_len, i - start + 1);
        }
    }

    if (min_len == 1e9) {
        cout << 0 << '\n';
    } else {
        cout << min_len << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t; 
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}