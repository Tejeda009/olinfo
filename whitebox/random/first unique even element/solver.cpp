#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int firstUniqueEven(vector<int>& nums) {
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] % 2 == 0) {
                bool t = true;
                for (int j = 0; j < nums.size(); j++) {
                    if (nums[i] == nums[j] && j != i) {
                        t = false;
                        break;
                    }
                }

                if (t) return nums[i];
            }
        }

        return -1;
    }
};