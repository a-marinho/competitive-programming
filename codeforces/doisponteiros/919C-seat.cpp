#include <iostream>
#include <vector>
#define endl '\n'
using namespace std;

void solve() {
    int n, m, k; 
    cin >> n >> m >> k;

    // Uso de vector para evitar VLA (Variable Length Array) no C++
    vector<string> matriz(n);
    for(int i = 0; i < n; i++) {
        cin >> matriz[i];
    }

    int cont = 0;
    int ans = 0;

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(matriz[i][j] == '.') {
                cont++;
            } else {
                if(cont >= k) {
                    ans += (cont - k + 1);
                }
                cont = 0;
            }
        }

        if(cont >= k) {
            ans += (cont - k + 1);
        }
        cont = 0;
    }

    if(k == 1) {
        cout << ans << endl;
        return;
    }

    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            if(matriz[j][i] == '.') {
                cont++;
            } else {
                if(cont >= k) {
                    ans += (cont - k + 1);
                }
                cont = 0;
            }
        }

        if(cont >= k) {
            ans += (cont - k + 1);
        }
        cont = 0;
    }

    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve(); 
    return 0;
}