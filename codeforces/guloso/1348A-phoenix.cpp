#include <bits/stdc++.h>
using namespace std;

//1LL é uma forma rápida de calcular potencia de 2
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n; cin >> n;
        long long soma1 = 0;
        long long soma2 = 0;
        // Primeiras n/2 - 1 moedas
        for (int i = 1; i < n / 2; i++) {
            soma1 += (1LL << i);
        }
        // Moeda de maior peso
        soma1 += (1LL << n);
        // Moedas restantes
        for (int i = n / 2; i < n; i++) {
            soma2 += (1LL << i);
        }
        cout << abs(soma1 - soma2) << '\n';
    }
    return 0;
}