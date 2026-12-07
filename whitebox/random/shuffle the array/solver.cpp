#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        std::vector<int> r(2 * n);
        int i = 0;
        int j = n;
        for (int c = 0; c < 2 * n; c += 2) {
            r[c] = nums[i++];
            r[c + 1] = nums[j++];
        }
        return r;
    }
};