#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static inline vector<int> recoverOrder(vector<int>& __restrict order, vector<int>& __restrict friends) {
        unordered_set<int> set(friends.begin(), friends.end());
        vector<int> res;
        res.reserve(friends.size());

        for (const int& num : order) {
            if (set.count(num)) {
                res.push_back(num);
            }
        }

        return res;
    }
};