#include <bits/stdc++.h>

using namespace std;

bool isPrime(long long n) {
    if (n == 1) return 0;
    if (n == 2) return 1;

    for (int i = 3; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }

    return 1;
}

int main() {

    int n;
    cin >> n;
    
    for (int i = 0; i < n; i++) {
        long long t;
        cin >> t;
        if (isPrime(t)) cout << "Prime\n";
        else cout << "Not Prime\n";
    }

    return 0;
}