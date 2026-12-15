#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<long long> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    ranges::sort(nums);

    long long median = nums[n / 2];
    long long tot{};
    for(int i = 0; i < n; i++) {
        tot += abs(nums[i] - median);
    }

    cout << tot << '\n';

    return 0;
}