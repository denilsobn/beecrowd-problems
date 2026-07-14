#include <bits/stdc++.h>

using namespace std;

const int INF = 9999999;

vector<vector<int>> G;

void solve(int n, int e) {

    G.assign(n+1, vector<int>(n+1, INF));
    
    for (int i = 0; i < e; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        G[a][b] = c;

        if (G[a][b] != INF && G[b][a] != INF) G[a][b] = G[b][a] = 0;
    }

    for (int k = 1; k <= n ; k++) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (i == j) G[i][j] = 0;
                G[i][j] = min(G[i][j], G[i][k] + G[k][j]);
            }
        }
    }

    int k;
    cin >> k;

    for (int i = 0; i < k; i++) {
        int a, b;
        cin >> a >> b;
        if (G[a][b] == INF) cout << "Nao e possivel entregar a carta\n";
        else cout << G[a][b] << "\n";
    }

    G.clear();

}

int main() {
    cin.tie(0)->ios_base::sync_with_stdio(false);

    int n, e;

    while(cin >> n >> e) {
        if (!n && !e) break;
        solve(n, e);
        cout << "\n";
    }

    return 0;
}