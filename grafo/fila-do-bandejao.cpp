#include <bits/stdc++.h>

using namespace std;

int solve(int n, int k) {
    vector<int> nums(n);

    nums[0] = 0;

    for (int i = 1; i < n; i++) cin >> nums[i];

    if (n == 1) return 0;

    vector<int> interval;

    for (int i = 0; i < n - 1; i++) {
        interval.push_back(nums[i+1] - nums[i]);
    }

    sort(interval.rbegin(), interval.rend());

    int ans = nums[n - 1];

    for (int i = 0; i < k - 1; i++) {
        ans -= interval[i];
    }

    return ans;

}

int main() {
    int n, k;
    
    while(cin >> n >> k) {
        cout << solve(n, k) << "\n";
    }


    return 0;
}