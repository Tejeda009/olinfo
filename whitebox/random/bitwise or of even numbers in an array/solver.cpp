#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int evenNumberBitwiseORs(vector<int>& nums) {
        int ret{};
        for(int i = 0; i < nums.size(); i++) {
            if (nums[i] % 2 == 0) {
                ret |= nums[i]; 
            }
        }
        return ret;
    }
};