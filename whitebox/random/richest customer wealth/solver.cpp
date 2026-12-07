#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int max = INT_MIN;

        for(int i = 0; i < accounts.size(); i++) {
            max = std::max(max, std::accumulate(accounts[i].begin(), accounts[i].end(), 0));
        }

        return max;
    }
};