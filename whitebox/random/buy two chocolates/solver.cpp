#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr int buyChoco(vector<int>& prices, int money) {
        ranges::sort(prices);

        const int ret = money - prices[0] - prices[1];
        if (ret < 0) return money;
        else return ret;
    }
};