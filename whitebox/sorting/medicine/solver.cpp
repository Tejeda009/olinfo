#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long k;
    cin >> n >> k;

    vector<pair<long long, long long>> nums(n);
    long long total{};
    for(int i = 0; i < n; i++) {
        cin >> nums[i].first >> nums[i].second;
        total += nums[i].second;
    }

    if (total <= k) [[unlikely]] {
        cout << 1 << '\n';
        return 0;
    }

    ranges::sort(nums);

    for(int i = 0; i < n; i++) {
        total -= nums[i].second;

        if (total <= k) {
            cout << nums[i].first + 1 << '\n';
            return 0;
        }
    }

    return 0;
}