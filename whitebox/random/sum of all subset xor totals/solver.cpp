#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static int subsetXORSum(vector<int>& __restrict nums) noexcept {
        const int n = static_cast<int>(nums.size());
        int totalSum = 0;
        
        for (int i = 0; i < (1 << n); i++) {
            int subsetXor = 0;
            for (int j = 0; j < n; j++) {

                if (i & (1 << j)) {
                    subsetXor ^= nums[j];
                }
            }
            totalSum += subsetXor;
        }
        return totalSum;
    }
};