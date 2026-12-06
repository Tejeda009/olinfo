#include <bits/stdc++.h>
using namespace std;

constexpr long long MOD = 1e9 + 7;

class Solution {
public:
    static constexpr long long power(long long a, long long b) noexcept {
        long long ans = 1;

        while (b > 0) {
            if (b % 2 == 1) {
                ans = (ans * a) % MOD;
            }

            a = (a * a) % MOD;
            b /= 2;
        }

        return ans;
    }


    static constexpr int countValidStrings(const int n, const int k) noexcept {
        const long long a = power(26, k);
        const long long b = power(25, n - k);

        return (a * b) % MOD;
    }
};