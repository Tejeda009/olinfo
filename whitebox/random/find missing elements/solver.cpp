#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int> miss;

        ranges::sort(nums);

        for(int i = 0; i < nums.size() - 1; i++) {
            if (nums[i] - nums[i + 1] != 1) {
                int diff = abs(nums[i] - nums[i + 1]);
                while(diff != 1) {
                    miss.push_back(nums[i] + (--diff));
                }
            }
        }

        ranges::sort(miss);

        return miss;
    }
};