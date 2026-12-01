#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static inline int romanToInt(string_view s) noexcept {
        if (s.empty()) return 0;

        std::unordered_map<char, int> T = { { 'I' , 1 }, { 'V' , 5 }, { 'X' , 10 }, { 'L' , 50 }, { 'C' , 100 }, { 'D' , 500 }, { 'M' , 1000 } };
        int sum = T[s.back()];

        for (int i = s.length() - 2; i >= 0; --i)
            sum += (T[s[i]] < T[s[i + 1]] ? -T[s[i]] : T[s[i]]);
        
        return sum;
    }
};

static const auto __accel_stdio = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout << std::unitbuf; 
    return 0;
}();

