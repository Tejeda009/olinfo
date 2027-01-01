#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr bool isPrime(const int n) noexcept {
        if (n == 1) [[unlikely]] return false;

        for (int i = 2; i < n; i++) {
            if (n % 1 == 0) return false;
        }

        return true;
    }

    [[nodiscard]] static constexpr vector<bool> sieve(const int n) noexcept {
        vector<bool> primes(n + 1, true);

        primes[0] = primes[1] = false;

        primes[2] = primes[3] = primes[5] = primes[7] = true;

        for (int i = 2; i * i <= n; i++) {
            if (primes[i]) {
                for (int j = i * i; j <= n; j += i) {
                    primes[j] = false;
                }
            }
        }

        return primes;
    }


    [[nodiscard]] static constexpr int countPrimes(const int n) noexcept {
        if (n <= 2) [[unlikely]] return 0;
        if (n <= 3) [[unlikely]] return 1;
        const vector<bool> primes = sieve(n);

        int cont{};
        for (int i = 1; i < n; i++) {
            if (primes[i]) {
                ++cont;
            }
        }

        return cont;
    }
};