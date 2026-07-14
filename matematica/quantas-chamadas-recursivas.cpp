#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<vector<ll>> multi(vector<vector<ll>>& M, const vector<vector<ll>>& m, ll b) {
    
    vector<vector<ll>> m_new(M.size(), vector<ll>(m[0].size(), 0));
    
    for (int i = 0; i < M.size(); i++) {
        for (int j = 0; j < m[0].size(); j++) {
            for (int k = 0; k < M[0].size(); k++) {
                m_new[i][j] = (m_new[i][j] + (M[i][k] * m[k][j] % b)) % b;
            }
        }
    }

    return m_new;
}

ll expmatrix(ll n, ll b) {
    vector<vector<ll>> M = {{1, 1, 1}, {1, 0, 0}, {0, 0, 1}};
    vector<vector<ll>> m = M;
    n--;

    while(n) {
        if (n&1) M = multi(M, m, b);
        m = multi(m, m, b);
        n >>= 1;
    }

    M = multi(M, {{1}, {1}, {1}}, b);

    return M[0][0] % b;

}

int main() {
    ll n, b, i = 1;

    while(cin >> n >> b) {
        if (!n && !b) break;

        ll ans;

        if (n <= 1) {
            ans = 1;
        } else ans = expmatrix(n-1, b);
        
        cout << "Case " << i << ": " << n << " " << b << " " << ans << "\n";
        i++;
    }

    return 0;
}