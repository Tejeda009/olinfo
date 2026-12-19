#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> createTargetArray(vector<int>& nums, vector<int>& index) {
        vector<int> ret;

        for(int i = 0; i < nums.size(); i++) {
            ret.insert(ret.begin() + index[i], nums[i]);
        }

        // [0,4,1,3,2]

        return ret;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {0, 1, 2, 3, 4};
    vector<int> index = {0, 1, 2, 2, 1};
    sol.createTargetArray(nums, index);
}