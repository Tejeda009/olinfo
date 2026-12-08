#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr int numberOfEmployeesWhoMetTarget(const vector<int>& __restrict hours, const int target) noexcept {
        int cont{};
        for(const int el : hours) {
            if (el >= target) cont++;
        }
        return cont;
    }
};