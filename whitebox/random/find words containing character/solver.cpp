#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static inline vector<int> findWordsContaining(const vector<string>& __restrict words, const char x) noexcept {
        vector<int> ret;
        ret.reserve(words.size());

        for(int i = 0; i < static_cast<int>(words.size()); i++) {
            if (words[i].find(x) != string::npos) ret.push_back(i);
        }

        return ret;
    }
};