#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static string removeOuterParentheses(string_view s) noexcept {
        string res; int level = 0;
    
        for (const char c : s)
            if (c == '(') {
                if (level > 0)
                    res += c;
                level++;
            } else {
                level--;
                if (level > 0)
                    res += c;
            }

        return res;
    }
};