#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static int findCenter(const vector<vector<int>>& __restrict edges) noexcept {
        unordered_map<int, int> freq;
        freq.reserve(edges.size());

        for (int i = 0; i < edges.size(); ++i) {
            for (int j = 0; j < edges[i].size(); ++j) {
                ++freq[edges[i][j]];
            }
        }

        const int n = static_cast<int>(edges.size());
        for (const auto& [key, value] : freq) {
            if (value == n) return key;
        }

        return -1;
    }
};

int main() {
    Solution sol;
    vector<vector<int>> edges = {{1, 2}, {2, 3}, {4, 2}};
    sol.findCenter(edges);
}