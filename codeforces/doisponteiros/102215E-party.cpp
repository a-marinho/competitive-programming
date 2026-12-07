#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Interval {
    long long a, b;
    int id;
};

// Ordena primariamente pelo início (a), depois pelo fim (b)
bool cmp(const Interval& x, const Interval& y) {
    if (x.a != y.a) return x.a < y.a;
    return x.b < y.b;
}

void solve() {
    int n;
    long long m;
    if (!(cin >> n >> m)) return;

    vector<Interval> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i].a >> v[i].b;
        v[i].id = i + 1; // Guarda o índice original
    }

    sort(v.begin(), v.end(), cmp);

    vector<int> res;
    long long cur_covered = 0; // Maior função coberta até agora
    int i = 0;

    while (cur_covered < m) {
        long long max_reach = -1;
        int best_idx = -1;

        // Procura entre todos os intervalos disponíveis que começam em <= cur_covered + 1
        // aquele que vai mais longe à direita
        while (i < n && v[i].a <= cur_covered + 1) {
            if (v[i].b > max_reach) {
                max_reach = v[i].b;
                best_idx = v[i].id;
            }
            i++;
        }

        // Se nenhum intervalo cobre a próxima função necessária, é impossível
        if (max_reach <= cur_covered) {
            cout << "NO\n";
            return;
        }

        res.push_back(best_idx);
        cur_covered = max_reach;
    }

    cout << "YES\n";
    cout << res.size() << "\n";
    for (size_t j = 0; j < res.size(); j++) {
        cout << res[j] << (j + 1 == res.size() ? "" : " ");
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}