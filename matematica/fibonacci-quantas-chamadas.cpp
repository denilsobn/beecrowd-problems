// Online C++ compiler to run C++ program online
#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<ll> fib(45);

ll fibo(int n) {
    if (n <= 1) return 1;
    
    return fibo(n-1) + fibo(n-2) + 1;
}

int main() {
    
    fib[0] = 0;
    fib[1] = 1;
    
    for (int i = 2; i < 45; i++) {
        fib[i] = fib[i-1] + fib[i-2];
    }
    
    int t;
    cin >> t;
    
    while(t--) {
        int k;
        cin >> k;
        cout << "fib(" << k << ") = " << fibo(k) - 1 << " calls = " << fib[k] << "\n";
    }
    

    return 0;
}