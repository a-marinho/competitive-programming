#include <bits/stdc++.h>

using namespace std;

int n, a, mn;

void solve() {
	cin >> n, mn = n;
	for(int i = 1; i <= n; ++i) {
		cin >> a, mn = min(mn, a);
	}
	if(mn < n) cout << n << '\n';
	else cout << "0\n";
	return;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T = 1; cin >> T;
	while(T--) solve();
	return 0;
}