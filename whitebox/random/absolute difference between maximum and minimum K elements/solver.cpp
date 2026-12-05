#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static inline int absDifference(vector<int>& __restrict nums, const int k) noexcept {
        const int n = static_cast<int>(nums.size());

        std::ranges::nth_element(nums, nums.begin() + k);
        const int min_sum = std::accumulate(nums.begin(), nums.begin() + k, 0);

        std::ranges::nth_element(nums, nums.begin() + (n - k));
        return abs(std::accumulate(nums.begin() + (n - k), nums.end(), 0) - min_sum);
    }
};



static const inline auto __accel_stdio = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout << std::unitbuf; 
    return 0;
}();