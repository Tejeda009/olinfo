#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> resultArray(vector<int>& nums) {
        vector<int> arr1 = {}, arr2 = {};
        arr1.reserve(nums.size());
        arr1.push_back(nums[0]);
        arr2.push_back(nums[1]);

        for (int i = 2; i < static_cast<int>(nums.size()); i++) {
            if (arr1[arr1.size() - 1] > arr2[arr2.size() - 1]) arr1.push_back(nums[i]);
            else arr2.push_back(nums[i]);
        }

        for(const int el : arr2) {
            arr1.push_back(el);
        }

        return arr1;
    }
};

