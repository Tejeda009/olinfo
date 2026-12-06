#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static vector<int> findDegrees(vector<vector<int>>& __restrict matrix) {
        const int n = static_cast<int>(matrix.size());
        vector<int> res(n);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < matrix[i].size(); j++) {
                if (matrix[i][j] == 1) res[i]++;
            }
        }

        return res;
    }
};
