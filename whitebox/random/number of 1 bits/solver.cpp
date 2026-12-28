#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr int hammingWeight(const int n) noexcept {
        return __builtin_popcount(static_cast<uint32_t>(n));
    }
};