#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static inline int pivotIndex(vector<int>& __restrict nums) noexcept {
        int right = std::accumulate(nums.begin(), nums.end(), 0);

        int left = 0;

        for (int i = 0; i < static_cast<int>(nums.size()); i++) {
            right -= nums[i];

            if (left == right) return i;

            left += nums[i];
        }

        return -1;
    }
};