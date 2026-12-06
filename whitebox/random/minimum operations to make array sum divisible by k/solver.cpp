#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static int minOperations(vector<int>& __restrict nums, int k) {
        int sum = std::accumulate(nums.begin(), nums.end(), 0);
        int cont{};
        while (sum % k != 0) {
            sum -= 1;
            cont++;
        }

        return cont;
    }
};