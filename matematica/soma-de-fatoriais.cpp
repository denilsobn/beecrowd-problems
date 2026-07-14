#include <bits/stdc++.h>

using namespace std;

int main() {
    vector<unsigned long long> fact(30);

    fact[1] = 1;
    fact[0] = 1;

    for (int i = 2; i <= 20; i++) {
        fact[i] = fact[i-1] * i;
    }

    int n, m;
    
    while(cin >> n >> m) {
        cout << fact[n] + fact[m] << "\n";
    }

    return 0;
}
