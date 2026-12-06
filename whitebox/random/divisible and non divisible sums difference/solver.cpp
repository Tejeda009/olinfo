#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static inline constexpr int differenceOfSums(int n, int m) noexcept {
        int num1{}, num2{};
        for(int i = 1; i <= n; i++) {
            if (i % m == 0) num2 += i;
            else num1 += i;
        }
        return num1 - num2;
    }
};