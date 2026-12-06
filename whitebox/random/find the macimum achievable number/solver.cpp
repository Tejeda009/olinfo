#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static inline constexpr int theMaximumAchievableX(int num, int t) noexcept {
        return (num + (2 * t));
    }
};

static const auto __accel_stdio = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout << std::unitbuf; 
    return 0;
}();