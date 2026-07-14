#include <bits/stdc++.h>

using namespace std;

// o codigo passa no neps mas aqui da PE -_-

vector<int> nums;
vector<pair<int, int>> pos;

int bs(int v) {
    int l = 0, r = nums.size();

    while(l < r) {
        int m = (l + r) / 2;

        if (pos[m].first == v) return pos[m].second;
        else if (pos[m].first < v) l = m + 1;
        else r = m;
    }

    return -1;
}

int main() {

    int n;
    cin >> n;
    nums.resize(n); pos.resize(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
        pos[i] = {nums[i], i};
    }

    sort(pos.begin(), pos.end());

    int k;
    cin >> k;

    while(k--) {
        int m;
        cin >> m;
        int i = bs(m);
        nums[i] = 0;
    }

    vector<int> ans;

    for (int i = 0; i < n; i++) {
        if (nums[i]) ans.push_back(nums[i]);
    }

    for (int i = 0; i < ans.size() - 1; i++) {
        cout << ans[i] << " ";
    }

    cout << ans[ans.size() - 1] << "\n";

    return 0;
}