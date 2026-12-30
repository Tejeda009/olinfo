#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] constexpr int sumOfGoodIntegers(const int n, const int k) noexcept {
        int sum{};

        for (int i = max(1, n - k); i <= (k + n); i++) {
            if ((n & i) == 0) sum += i;
        }

        return sum;
    }
};

int main() {
    Solution sol;
    sol.sumOfGoodIntegers(5, 1);
}