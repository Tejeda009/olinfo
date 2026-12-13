#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static inline constexpr char shift(const char c, const int num) noexcept {
        return static_cast<char>(c + num);
    }

    [[nodiscard]] static constexpr string replaceDigits(string& s) noexcept {
        for(int i = 1; i < s.size(); i += 2) {
            s[i] = shift(s[i - 1], s[i] - '0');
        } 
        return s;
    }
};