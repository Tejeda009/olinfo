#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static inline int finalValueAfterOperations(vector<string>& __restrict operations) noexcept {
        int x{};
        for(const string_view s: operations) {
            if (s[0] == '+' || s[2] == '+') x++;
            else x--;
        }
        return x;
    }
};
