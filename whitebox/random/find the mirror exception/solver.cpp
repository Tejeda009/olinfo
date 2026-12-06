#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static int reverse(int n) noexcept {
        int temp{};
        while(n != 0) {
            temp = temp * 10 + (n % 10);
            n /= 10;
        }
        return temp;
    }

    static inline int findMirrorException(const vector<int>& __restrict nums) noexcept {
        unordered_set<int> numers(nums.begin(), nums.end());

        for(const int& num : nums) {
            const int rev = reverse(num);
            if (!numers.count(rev)) return num;
        }

        return -1;
    }
};