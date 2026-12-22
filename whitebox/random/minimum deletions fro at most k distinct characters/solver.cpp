#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static int minDeletion(const string_view s, const int k) noexcept {
        int cont{};
        unordered_map<char, int> freq(0);

        for (const char c : s) {
            ++freq[c];
        }

        vector<pair<char, int>> vec(freq.begin(), freq.end());

        sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
            return a.second < b.second;
        });

        int n = static_cast<int>(vec.size());

        while (n > k) {
            cont += vec[vec.size() - n].second;
            --n;
        }

        return cont;
    }
};

int main() {
    Solution sol;
    sol.minDeletion("yyyzz", 1);
}