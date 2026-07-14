#include <bits/stdc++.h>

using namespace std;

vector<vector<int>> G;
vector<int> vis;

void dfs(int v, int flag) {
    vis[v] = flag;

    for (auto& e : G[v]) {
        if (!vis[e]) {
            dfs(e, flag);
        }
    }
}

void solve() {

    int n, e;
    cin >> n >> e;
    G.resize(n);
    vis.assign(n, 0);

    for (int i = 0; i < e; i++) {
        char a, b;
        cin >> a >> b;
        int u = a - 'a', v = b - 'a';
        G[u].push_back(v);
        G[v].push_back(u);
    }

    int cont = 0, flag = 1;

    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            cont++;
            dfs(i, flag++);
        }
    }

    vector<vector<char>> comp(n+1);

    for (int i = 0; i < n; i++) {
        comp[vis[i]].push_back(i + 'a');
    }

    for (auto& e : comp) {
        for (auto& v : e) {
            cout << v << ",";
        }
        if (e.size() == 0) continue;
        cout << "\n";
    }

    cout << cont << " connected components\n\n"; 

    G.clear();
    vis.clear();

}

int main() {
    int t;
    cin >> t;

    for (int i = 1; i <= t; i++) {
        cout << "Case #" << i << ":\n";
        solve();
    }


    return 0;
}