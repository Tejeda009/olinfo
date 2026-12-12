#include <algorithm>
#include <unordered_set>
#include <vector>

class Solution {
public:
    [[nodiscard]] static int longestConsecutive(const std::vector<int>&  nums) noexcept {
        if (nums.empty()) [[unlikely]] return 0;

        const auto set = nums | std::ranges::to<std::unordered_set>();
    
        int max_len{};

        for(const int num : set) {
            if (!set.contains(num - 1)) {
                int curr_num = num;
                while (set.contains(curr_num + 1)) {
                    ++curr_num;
                }

                max_len = std::max(max_len, curr_num - num + 1);
            }

        }
    
        return max_len;
    }
};

int main() {
    Solution sol;
    std::vector<int> nums = {1, 0, 1, 2};
    sol.longestConsecutive(nums);
}