#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int getMaximumGenerated(int n) {
        if (n < 2) [[unlikely]] return n;

        vector<int> nums(n + 1, 0);
        nums[1] = 1;

        for(int i = 0; i < n + 1; i++) {
            if (2 * i >= 2 && i * 2 <= n) {
                nums[2 * i] = nums[i];
            } 
            
            if (2 * i + 1 >= 2 && i * 2 + 1 <= n) {
                nums[2 * i + 1] = nums[i] + nums[1 + i];
            }
        }

        return *max_element(nums.begin(), nums.end());
    }
};