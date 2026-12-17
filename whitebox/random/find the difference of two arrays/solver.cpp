#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> num1(nums1.begin(), nums1.end());
        unordered_set<int> num2(nums2.begin(), nums2.end());
        vector<vector<int>> ret(2);

        for(const int el : num1) {
            if (!num2.contains(el)) {
                ret[0].push_back(el);
            }
        }

        for(const int el : num2) {
            if (!num1.contains(el)) {
                ret[1].push_back(el);
            }
        }

        return ret;
    }
};