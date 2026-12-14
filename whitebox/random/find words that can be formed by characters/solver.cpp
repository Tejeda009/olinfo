#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static int countCharacters(const vector<string>& __restrict words, const string_view chars) noexcept {
        unordered_map<char, int> freq;
        for(const char c : chars) {
            freq[c]++;
        }

        long long len{};
        for(const string_view s : words) {
            unordered_map<char, int> curr(freq.begin(), freq.end());
            bool esci = false;

            for(const char c : s) {
                if (!curr.contains(c)) esci = true;

                if (curr[c] <= 0) esci = true;
                else curr[c]--;
            }

            if (!esci) len += s.size();
        }

        return len;
    }
};