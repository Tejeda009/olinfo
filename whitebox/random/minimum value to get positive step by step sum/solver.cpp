#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr int minStartValue(const vector<int>& __restrict nums) noexcept {
        int cont{}, curr{};

        for (const int el : nums) {
            curr += el;
            if (curr < 1) {
                cont += abs(1 - curr);
                curr = 1;
            }
        }

        if (cont < 1) cont = 1;
        return cont;
    }
};