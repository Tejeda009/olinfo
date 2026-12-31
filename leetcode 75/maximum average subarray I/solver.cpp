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

    double findMaxAverage(vector<int>& nums, int k) {
        int sum = 0;
        for (int i = 0; i < k; i++) sum += nums[i];
        int maxSum = sum;
        
        for (int i = k; i < nums.size(); i++) {
            sum = sum - nums[i - k] + nums[i];
            maxSum = max(maxSum, sum);
        }
        
        return (double) maxSum / k;
    }
};