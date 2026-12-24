#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        vector<int> ret(prices.size());

        for (int i = 0; i < prices.size(); i++) {
            ret[i] = prices[i];
            for (int j = i + 1; j < prices.size(); j++) {
                if (prices[j] <= prices[i]) {
                    ret[i] -= prices[j];
                    break;
                }
            }
        }

        return ret;
    }
};