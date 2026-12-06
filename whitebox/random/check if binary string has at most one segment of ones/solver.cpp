#include <string_view>
using namespace std;

class Solution {
public:
    [[nodiscard]] static inline constexpr bool checkOnesSegment(string_view s) noexcept {
        return !s.contains("01");
    }
};