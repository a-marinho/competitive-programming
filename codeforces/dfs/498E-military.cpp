#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

const int MAX = 2e5 + 10;
vector<vector<int>> g(MAX);
vector<int> ans;
vector<int> tam(MAX, 0);
vector<int> pos(MAX, 0);
int timer_dfs = 0;

void dfs(int v) {
    pos[v] = timer_dfs++;
    ans.push_back(v + 1);
    tam[v] = 1;

    for (int w : g[v]) {
        dfs(w);
        tam[v] += tam[w];
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int v, pedidos;
    cin >> v >> pedidos;

    vector<int> t(v - 1);
    for (int i = 0; i < v - 1; i++) cin >> t[i];

    for (int i = 0; i < v - 1; i++) {
        int a = i + 2;
        int b = t[i];
        a--;
        b--;
        g[b].push_back(a);
    }

    for (int i = 0; i < v; i++) {
        sort(g[i].begin(), g[i].end());
    }

    dfs(0);

    for (int i = 0; i < pedidos; i++) {
        int a, b;
        cin >> a >> b;
        a--;

        if (b > tam[a]) {
            cout << -1 << '\n';
        } else {
            cout << ans[pos[a] + b - 1] << '\n';
        }
    }

    return 0;
}