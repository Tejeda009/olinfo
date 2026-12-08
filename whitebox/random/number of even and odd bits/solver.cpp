#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr std::vector<int> evenOddBit(const int n) noexcept {
        const auto u = static_cast<unsigned int>(n);

        return {
            std::popcount(u & 0x5555'5555u),
            std::popcount(u & 0xAAAA'AAAAu)
        };
    }
};