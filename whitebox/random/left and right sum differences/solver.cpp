#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        vector<int> left(nums.size());
        left[0] = 0;
        vector<int> right(nums.size());
        right[nums.size() - 1] = 0;
        vector<int> ret(nums.size());

        int idx = nums.size() - 2;
        for(int i = 1; i < nums.size(); i++) {
            left[i] = left[i - 1] + nums[i - 1];
            right[idx] = right[idx + 1] + nums[nums.size() - i];
            idx--;
        }


        for(int i = 0; i < nums.size(); i++) {
            ret[i] = abs(left[i] - right[i]);
        }
        return ret;
    }
};

int main() {
    Solution sol;
    vector<int> test = {10, 4, 8, 3};
    sol.leftRightDifference(test);
}