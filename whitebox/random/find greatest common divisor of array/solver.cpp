#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findGCD(vector<int>& nums) {
        return gcd(std::ranges::min(nums), std::ranges::max(nums));
    }
};