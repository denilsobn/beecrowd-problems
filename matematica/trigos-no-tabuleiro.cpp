#include <bits/stdc++.h>

using namespace std;

void solve() {
    int n;
    cin >> n;

    uint64_t ans = 0;

    for (int i = 0; i < n; i++) {
        ans += (1LL << i);
    }

    cout << ans / 12000 << " kg\n";

}

int32_t main() {
    cin.tie(0)->ios_base::sync_with_stdio(false);
    int t;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}