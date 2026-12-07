#include <bits/stdc++.h>
#define ll long long
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // Armazena a informação dos blocos.
    // Exemplo: 1 1 2 1
    // Bloco 1: {1, 2}
    // O primeiro número é o tipo e o segundo é o tamanho.
    vector<pair<int, int>> b;

    for (int i = 0; i < n; i++) {
        if (b.empty() || b.back().first != a[i]) {
            b.push_back({a[i], 1});
        } else {
            b.back().second++;
        }
    }

    // Número de blocos
    int m = b.size();

    for (int i = 0; i < m - 1; i++) {
        if (b[i].second > 1 && b[i + 1].second > 1) {
            cout << m + 2 << '\n';
            return;
        }
    }

    for (int i = 0; i < m; i++) {
        if (i < m - 1 && b[i].second > 1 && (i + 2 >= m || b[i + 2].first != b[i].first)) {
            cout << m + 1 << '\n';
            return;
        }

        if (i > 0 && b[i].second > 1 && (i - 2 < 0 || b[i - 2].first != b[i].first)) {
            cout << m + 1 << '\n';
            return;
        }
    }
    cout << m << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while (t--) solve();
    return 0;
}