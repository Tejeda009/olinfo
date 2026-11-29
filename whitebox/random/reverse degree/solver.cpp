#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr int reverseDegree(string_view s) noexcept {
        int sum = 0;
        for (const auto [i, c] : std::views::enumerate(s)) {
            sum += ('z' - c + 1) * static_cast<int>(i + 1);
        }
        return sum;
    }
};

static const auto __accel_stdio = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout << std::unitbuf; 
    return 0;
}();