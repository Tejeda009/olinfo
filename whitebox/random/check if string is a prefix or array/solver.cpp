#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr bool isPrefixString(const string_view s, const vector<string>& words) noexcept {
        int i{};
        for(const string_view word : words) {
            if (s.compare(i, word.size(), word) != 0) return false;
            i += word.size();

            if (i == s.size()) return true;
        }
        return false;
    }
};