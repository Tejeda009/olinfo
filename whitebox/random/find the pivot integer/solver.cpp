#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr int pivotInteger(int n) noexcept {
        const int sum = (n * (n + 1) / 2);
        const int pivot = sqrt(sum);
        return pivot * pivot == sum ? pivot : -1;
    }
};

/**
 * 1 1
 * 2 -1
 * 3 -1
 * 4 -1
 * 5  -1
 * 6 -1
 * 7 -1
 * 8 6
 * 9 -1
 * 10 -1
 * 11 -1
 * 12 -1
 * 13 -1
 * 14 -1
 * 16 -1
 * 64
*/