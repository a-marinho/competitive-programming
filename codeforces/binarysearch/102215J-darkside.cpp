#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    if (!(cin >> n)) return;

    vector<long long> V(n);           // Armazena min(a+b, a+c, b+c) de cada Jedi
    vector<long long> S(n);           // Armazena a soma total a + b + c de cada Jedi

    for (int i = 0; i < n; i++) {
        long long a, b, c;
        cin >> a >> b >> c;
        
        long long soma = a + b + c;
        long long maior = max({a, b, c});
        
        S[i] = soma;
        V[i] = soma - maior; // min(a+b, a+c, b+c) é igual a (soma total - maior elemento)
    }

    // Criamos uma cópia ordenada do vetor V para busca binária
    vector<long long> V_sorted = V;
    sort(V_sorted.begin(), V_sorted.end());

    for (int i = 0; i < n; i++) {
        long long limite = S[i] - 2;

        // Conta quantos Jedi j têm V[j] <= S[i] - 2
        auto it = upper_bound(V_sorted.begin(), V_sorted.end(), limite);
        int ans = it - V_sorted.begin();

        // Se o próprio Jedi i satisfaz V[i] <= S[i] - 2, devemos removê-lo da contagem
        if (V[i] <= limite) {
            ans--;
        }

        cout << ans << (i == n - 1 ? "" : " ");
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}