#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static vector<int> getSneakyNumbers(vector<int>& nums) {
        vector<bool> seen(nums.size(), false);
        vector<int> ret;
        ret.reserve(2);

        for(const int& el : nums) {
            if (seen[el]) ret.push_back(el);
            else seen[el] = true;
        }

        return ret;
    }
};