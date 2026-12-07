#include <bits/stdc++.h>
using namespace std;

#define endl '\n'

bool possivel(int k, const vector<int>& a) {
    int l = k;
    int r = a.size() - 1;
    int ultimo = -1;

    while (l <= r) {

        // Nenhuma das duas pontas pode ser escolhida
        if (a[l] < ultimo && a[r] < ultimo)
            return false;

        // As duas pontas podem ser escolhidas
        if (a[l] >= ultimo && a[r] >= ultimo) {
            if (a[l] <= a[r]) {
                ultimo = a[l];
                l++;
            } else {
                ultimo = a[r];
                r--;
            }
        }

        // Somente a esquerda pode ser escolhida
        else if (a[l] >= ultimo) {
            ultimo = a[l];
            l++;
        }

        // Somente a direita pode ser escolhida
        else {
            ultimo = a[r];
            r--;
        }
    }

    return true;
}

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++)
        cin >> a[i];

    int ini = 0;
    int fim = n - 1;

    while (ini < fim) {
        int meio = (ini + fim) / 2;

        if (possivel(meio, a))
            fim = meio;
        else
            ini = meio + 1;
    }

    cout << ini << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}