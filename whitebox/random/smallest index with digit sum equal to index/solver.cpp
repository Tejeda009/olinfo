#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr int getSumOfDigit(int n) noexcept {
        int sum{};

        while(n > 0) {
            sum += n % 10;
            n /= 10;
        }

        return sum;
    }

    [[nodiscard]] static constexpr int smallestIndex(const vector<int>& __restrict nums) noexcept {
        for (int i = 0; i < static_cast<int>(nums.size()); i++) {
            if (getSumOfDigit(nums[i]) == i) return i;
        }
        return -1;
    }
};