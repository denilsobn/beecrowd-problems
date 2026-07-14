#include <bits/stdc++.h>
#define pii pair<int, int>

using namespace std;

const int MMAX = 1e9;

vector<vector<int>> G, capacity;

void update(int s, int t, int f, vector<int>& p) {
    if (s == t) return;
    int u = p[t];
    capacity[t][u] += f;
    capacity[u][t] -= f;
    update(s, u, f, p);
}

int fluxo(int s, int t, int n) {

    queue<pii> q;
    q.push({MMAX, s});
    int f = 0;
    vector<int> p(n, -1);
    p[s] = -2;

    while(!q.empty()) {

        auto[e, k] = q.front();
        q.pop();

        for (auto& v : G[k]) {
            if (p[v] == -1 && capacity[k][v]) {
                p[v] = k;
                int f_curr = min(e, capacity[k][v]);
                if (v == t) {
                    f = f_curr;
                    break;
                }
                q.push({f_curr, v});
            }
        }

    }

    if (!f) return 0;

    update(s, t, f, p);

    return f;
}


void solve() {
    int n, m;
    cin >> n >> m;

    G.resize(n+m+2);
    capacity.assign(n+m+2, vector<int>(n+m+2));

    map<string, pair<int, int>> range;
    vector<string> size = {"XXL", "XL", "L", "M", "S", "XS"};
    int t = n / 6;

    for (int i = m+1, j = 0;j < 6; i += t, j++) {
        range[size[j]] = {i, i+t};
    }

    for (int i = 1; i <= m; i++) {
        G[0].push_back(i);
        G[i].push_back(0);
        capacity[0][i] = 1;
    }

    for (int i = m+1; i <= n + m; i++) {
        G[i].push_back(n + m + 1);
        G[n + m + 1].push_back(i);
        capacity[i][m + n + 1] = 1;
    }


    for (int i = 1; i <= m; i++) {
        string a, b; cin >> a >> b;
        for (int j = range[a].first; j < range[a].second; j++) {
            G[i].push_back(j);
            G[j].push_back(i);
            capacity[i][j] = 1;
        }
        for (int j = range[b].first; j < range[b].second; j++) {
            G[i].push_back(j);
            G[j].push_back(i);
            capacity[i][j] = 1;
        }

    }

    int f_max = 0;

    while(int k = fluxo(0, n + m + 1, n + m + 2)) {
        f_max += k;
    }

    if (f_max == m) cout << "YES\n";
    else cout << "NO\n";


    G.clear();
    capacity.clear();

}

int main() {
    int t;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}