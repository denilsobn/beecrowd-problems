#include <bits/stdc++.h>

using namespace std;

int solve(int n) {
    int cont = 1;
    long long value = 1;

    while(value > 0) {
        value = value * 10 + 1;
        value = value % n;
        cont++;
    }

    return cont;

}

int main() {

    int n;

    while(cin >> n) {
        cout << solve(n) << "\n";
    }
    

    return 0;
}