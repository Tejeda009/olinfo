#include <bits/stdc++.h>
using namespace std;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long long> nums(n);
    long long total_sum{};
    for(long long& el : nums) {
        cin >> el;
        total_sum += el;
    }

    ranges::sort(nums);

    long long min_diff = total_sum;
    for (int mask = 0; mask < (1 << n); ++mask) {
        long long group1_sum = 0;
        for (int i = 0; i < n; ++i) {
            if (mask & (1 << i)) {
                group1_sum += nums[i];
            }
        }
        long long group2_sum = total_sum - group1_sum;
        min_diff = min(min_diff, abs(group1_sum - group2_sum));
    }


    cout << min_diff<< '\n';

    return 0;
}
