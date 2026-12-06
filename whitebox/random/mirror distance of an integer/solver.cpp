#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static inline int mirrorDistance(int n) noexcept {
        int rev{}, temp = n;
        while(n != 0) {
            const int c = n % 10;
            rev = rev * 10 + c;
            n /= 10;
        }

        return abs(temp - rev);
    }
};

static const auto __accel_stdio = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout << std::unitbuf; 
    return 0;
}();