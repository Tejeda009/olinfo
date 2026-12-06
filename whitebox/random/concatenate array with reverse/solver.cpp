#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static inline vector<int> concatWithReverse(const vector<int>& __restrict nums) {
        vector<int> ret;
        ret.reserve(nums.size() * 2);

        ret.insert(ret.end(), nums.begin(), nums.end());
        ret.insert(ret.end(), nums.rbegin(), nums.rend());
        
        return ret;
    }
};