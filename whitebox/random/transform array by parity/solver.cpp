#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static vector<int> transformArray(vector<int>& nums) {
        for(int& el : nums) {
            el = (!(el % 2)) ? 0 : 1;
        }
        ranges::sort(nums);
        return nums;
    }
};