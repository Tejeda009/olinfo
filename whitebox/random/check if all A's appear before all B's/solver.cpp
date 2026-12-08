#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr bool checkString(const string_view s) noexcept {
        bool b = false;
        
        for(const char el : s) {
            if (el == 'a' && b) return false;
            else if (el == 'b') b = true;
        }
        
        return true;
    }
};