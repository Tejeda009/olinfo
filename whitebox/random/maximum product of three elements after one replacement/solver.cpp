#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first{}, second{};

        for(const int el : nums) {
            const long long diff = abs(static_cast<long long>(el));

            if (diff > first) {
                second = first;
                first = diff;
            } else if (diff > second) second = diff;
        }

        return first * second * 100000LL;
    }
};