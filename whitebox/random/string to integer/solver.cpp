#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static constexpr bool isNum(const char c) noexcept {
        return (c >= '0' && c <= '9');
    }

    static int myAtoi(string s) {
        size_t idx{};
        bool unary = false;

        while(idx < s.size() && s[idx] == ' ') {
            idx++;
        }

        if (idx < s.size() && (s[idx] == '-' || s[idx] == '+')) {
            if (s[idx] == '-') unary = true;
            idx++;
        }

        while(idx < s.size() && s[idx] == '0') idx++; 

        unsigned long long num{};
        constexpr long long max = static_cast<unsigned long long>(INT32_MAX) + 1;
        for (size_t i = idx; i < s.size(); i++) {
            if (isNum(s[i])) {
                num = num * 10 + (s[i] - '0');
                if (num > max) break;
            } else break;
        }

        if (unary) {
            if (num >= max) return INT32_MIN;
            return -static_cast<int>(num);
        } else {
            if (num > INT32_MAX) return INT32_MAX;
            return static_cast<int>(num);
        }
    }
};

int main() {
    Solution sol;
    volatile int test = sol.myAtoi("   -042");
}