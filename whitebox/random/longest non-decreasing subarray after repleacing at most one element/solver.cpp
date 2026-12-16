#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 1), right(n, 1);  
        for (int i = 1; i < n; i++)
            if (nums[i - 1] <= nums[i])
                left[i] = left[i - 1] + 1;

        for (int i = n - 2; i >= 0; i--)
            if (nums[i] <= nums[i + 1])
                right[i] = right[i + 1] + 1;

        int ans = min(ranges::max(left) + 1, n);
        for (int i = 1; i < n - 1; i++)
            if (nums[i - 1] <= nums[i + 1])  
                ans = max(ans, left[i - 1] + 1 + right[i + 1]);

        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> test = {1, -2, -5, 7};
    int ret = sol.longestSubarray(test);
}