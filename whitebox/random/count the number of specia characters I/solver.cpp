#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static constexpr int numberOfSpecialChars(string_view word) noexcept {
        uint32_t lower{};
        uint32_t upper{};

        for(const char c : word) {
            if (c >= 'a' && c <= 'z') lower |= 1u << (c - 'a');
            else if (c >= 'A' && c <= 'Z') upper |= 1u << (c - 'a');
        }

        return popcount(lower & upper);
    }
};