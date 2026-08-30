#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; i++) cin >> v[i];

        long long soma = 0;
        int maior = v[0];
        for (int i = 1; i < n; i++) {
            bool mesmoSinal = (v[i] > 0) == (v[i-1] > 0);
            if (mesmoSinal) {
                maior = max(maior, v[i]);
            } else {
                soma += maior;
                maior = v[i];
            }
        }
        soma += maior; // não esquecer de somar o último grupo

        cout << soma << endl;
    }
    return 0;
}