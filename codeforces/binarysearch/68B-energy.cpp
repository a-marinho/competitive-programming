#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

bool possivel(double teste, const vector<int>& v, int k) { 
    double somasuperior = 0, somainferior = 0;
    for (int i = 0; i < (int)v.size(); i++) {
        if (v[i] >= teste) somasuperior += v[i] - teste;
        else somainferior += teste - v[i];
    }
    return somainferior <= somasuperior * (100 - k) / 100.0;
}

void solve() {
    int n, k; 
    cin >> n >> k;

    vector<int> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];

    double ini = 0, fim = *max_element(v.begin(), v.end());

    // 100 iterações garantem precisão muito além de 1e-6
    for (int iter = 0; iter < 100; iter++) {
        double meio = (ini + fim) / 2;
        if (possivel(meio, v, k)) ini = meio;
        else fim = meio;
    }

    cout << fixed << setprecision(9) << ini << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0; 
}