#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static constexpr bool checkZeroOnes(string_view s) noexcept {
        int max_len[2]{};
        int cur[2]{};
        
        for (char c : s) {
            int bit = c - '0';
            cur[bit]++;
            cur[bit ^ 1] = 0; 
            max_len[bit] = std::max(max_len[bit], cur[bit]);
        }
        
        return max_len[1] > max_len[0];
    }
};

static const auto __accel_stdio = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout << std::unitbuf; 
    return 0;
}();