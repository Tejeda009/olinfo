#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static inline int minimumOperations(vector<int>& __restrict nums) noexcept {
        int cont{};
        for(int& el : nums) {
            cont += (el % 3 != 0);
        }
        return cont;
    }
};