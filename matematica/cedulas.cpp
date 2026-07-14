#include <bits/stdc++.h>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> cel = {100, 50, 20, 10, 5, 2, 1};
    cout << n << "\n";

    for (auto e : cel) {
        if (n >= e) {
            cout << n / e << " nota(s) de R$ " << e << ",00\n";
            n = n % e;
        } else cout << "0 nota(s) de R$ " << e << ",00\n";
    }

    return 0;
}