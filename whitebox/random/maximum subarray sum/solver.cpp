#include <bits/stdc++.h>
using namespace std;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> nums(n);
    for (auto& el : nums) {
        cin >> el;
    }

    int max = nums[0], curr = nums[0];
    for(int i = 0; i < n - 1; i++) {
        curr = std::max(nums[i], curr + nums[i]);
        max = std::max(max, curr);
    }

    cout << max << "\n";

    return 0;
}