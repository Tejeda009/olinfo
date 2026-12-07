#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static constexpr bool isVowel(const char c) noexcept {
        return (c == 'a' || c == 'e' || c == 'i' || c == 'u' || c == 'o');
    }

    int maxFreqSum(string s) {
        unordered_map<char, int> freq(26);
        for (const char el : s) {
            freq[el]++;
        }

        int maxv{}, maxc{};
        for(const auto& [key, value] : freq) {
            if (isVowel(key)) maxv = std::max(maxv, value);
            else maxc = std::max(maxc, value);
        }

        return maxv + maxc;
    }
};