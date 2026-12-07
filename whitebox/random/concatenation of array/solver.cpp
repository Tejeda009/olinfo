#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static vector<int> getConcatenation(vector<int>& nums) {
        vector<int> ret;
        ret.reserve(nums.size() * 2);

        ret.insert(ret.end(), nums.begin(), nums.end());
        ret.insert(ret.end(), nums.begin(), nums.end());

        return ret;
    }
};