#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr int xorOperation(const int n, const int start) noexcept {
        int res{}, i{};

        while(i < n) {
            res ^= start + 2 * i;
            i++;
        }

        return res;
    }
};