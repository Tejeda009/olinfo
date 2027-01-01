#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr string reverseWords(string& s) noexcept {
        reverse(s.begin(), s.end());
        const int n = static_cast<int>(s.size());

        int left{}, right{}, i{};
        while (i < n) {
            while (i < n && s[i] == ' ') ++i;
            if (i == n) [[unlikely]] break;

            while (i < n && s[i] != ' ') {
                s[right++] = s[i++];
            }

            reverse(s.begin() + left, s.begin() + right);
            s[right++] = ' ';
            left = right;
            ++i;
        } 

        s.resize(right - 1);
        return s;
    }
};