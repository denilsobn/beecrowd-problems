#include <bits/stdc++.h>

using namespace std;

vector<vector<int>> G;
vector<bool> vis;

int bfs(int v) {
    vis[v] = 1;

    int cont = 0;

    for (auto& e : G[v]) {
        if (!vis[e]) {
            cont += bfs(e) + 1;
        }
    }

    return cont;
}

void solve() {
    int v, n, a;
    cin >> v >> n >> a;
    G.resize(n);
    vis.assign(n, 0);

    for (int i = 0; i < a; i++) {
        int x, y;
        cin >> x >> y;
        G[x].push_back(y);
        G[y].push_back(x);
    }

    cout << bfs(v) * 2 << "\n"; 

    G.clear();
    vis.clear();
}

int main() {
    cin.tie(0)->ios_base::sync_with_stdio(false);
    int t;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}