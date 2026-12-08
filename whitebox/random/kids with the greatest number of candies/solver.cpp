#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr vector<bool> kidsWithCandies(const vector<int>& __restrict candies, const int extraCandies) noexcept {
        if (candies.empty()) [[unlikely]] return {};

        const int threshold = std::ranges::max(candies) - extraCandies;

        return candies | std::views::transform([threshold](const int c) noexcept { return c >= threshold;})
        | std::ranges::to<std::vector<bool>>();
    }
};