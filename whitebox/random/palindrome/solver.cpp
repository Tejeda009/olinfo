#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static inline constexpr bool isPalindrome(int x) noexcept {

        if (x < 0 || (x % 10 == 0 && x != 0)) return false;

        int revers{};
        while (x > revers) {
            revers = revers * 10 + x % 10;
            x /= 10;
        }

        return x == revers || x == revers / 10;
    }
};