#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minMoves(vector<int>& nums) {
        ranges::sort(nums);
        const int max = *(nums.end() - 1);

        int sum{};
        for(int i = 0; i < nums.size() - 1; i++) {
            sum += (max - nums[i]);
        }

        return sum;
    }
};

int main() {
    vector<int> test = {2, 1, 3};
    Solution sol;
    sol.minMoves(test);
}