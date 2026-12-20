#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ret{};
        const int n = static_cast<int>(nums.size());

        for (int ini = 0; ini < n; ini++) {
            int currmin = nums[ini];
            int currmax = nums[ini];

            for (int end = ini; end < n; end++) {
                currmin = min(currmin, nums[end]);
                currmax = max(currmax, nums[end]);
                ret += static_cast<long long>(currmax) - currmin;
            }
        }

        return ret;
    }
};