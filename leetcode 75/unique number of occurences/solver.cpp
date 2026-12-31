#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static bool uniqueOccurrences(const vector<int>& __restrict arr) noexcept {
        unordered_map<int, int> freq;

        for (int i = 0; i < arr.size(); ++i) ++freq[arr[i]];

        unordered_set<int> check;
        check.reserve(freq.size());
        
        for (const auto& [key, value] : freq) {
            if (check.contains(value)) return false;
            else check.insert(value);
        }

        return true;
    }
};