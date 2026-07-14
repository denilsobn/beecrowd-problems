#include <bits/stdc++.h>
#define ll long long

using namespace std;

const ll MOD = 1300031;

vector<ll> fact(MOD+1), inv(MOD+1);

ll powf(ll a, ll x) {

    ll b = 1;

    while(x) {
        if (x & 1) b = (b * a) % MOD;
        a = (a * a) % MOD;
        x >>= 1;
    }

    return b;
}

void precompute() {
    fact[0] = fact[1] = 1;

    for (int i = 2; i < MOD; i++) {
        fact[i] = (i * fact[i-1]) % MOD;
    }

    inv[MOD - 1] = powf(fact[MOD - 1], MOD-2);

    for (int i = MOD - 2; i >= 0; i--) {
        inv[i] = (inv[i+1] * (i+1)) % MOD;  
    }
}

ll bino(ll a, ll b) {
    ll ans = (fact[a] * inv[b]) % MOD;
    ans = (ans * inv[a - b]) % MOD;
    return ans;
}

ll lucas(int a, int b) {
    if (b == 0) return 1;

    int ra = a % MOD, rb = b % MOD;

    if (rb > ra) return 0;

    return (bino(ra, rb) * lucas(a / MOD, b / MOD)) % MOD;
}

int main() {
    int t;
    cin >> t;

    precompute();

    for (int i = 0; i < t; i++) {
        ll n, c;
        cin >> n >> c;
        ll a = (n + c - 1), b = (n - 1);
        cout << lucas(a, b) << "\n";
    }
    return 0;
}

// C(n + c - 1, n - 1) = (n + c - 1)! / (n - 1)! * c 
