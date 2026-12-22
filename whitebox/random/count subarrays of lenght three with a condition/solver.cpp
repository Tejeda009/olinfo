#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static vector<vector<int>> getSub(const vector<int>& __restrict vec, const int n) noexcept {
        vector<vector<int>> ret = {};

        if (n == 0 || n > vec.size()) return ret;

        ret.reserve(vec.size() - n + 1);

        for(int i = 0; i <= vec.size() - n; i++) {
            ret.emplace_back(vec.begin() + i, vec.begin() + i + n);
        }

        return ret;
    }

    [[nodiscard]] static constexpr int countSubarrays(const vector<int>& __restrict nums) noexcept {
        const int n = static_cast<int>(nums.size());
        int ans{};
        for (int i = 1; i < n - 1; ++i) {
            if (nums[i] == (nums[i - 1] + nums[i + 1]) * 2) {
                ++ans;
            }
        }
        return ans;
    }
};