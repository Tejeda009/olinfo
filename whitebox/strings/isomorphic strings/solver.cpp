#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        vector<int> idxs(200, 0), idxt(200, 0);

        const int len = static_cast<int>(s.length());
        if (len != static_cast<int>(t.length())) [[unlikely]] return false;
        
        for (int i = 0; i < len; ++i) {
            if (idxs[s[i]] != idxt[t[i]]) return false;

            idxs[s[i]] = i + 1;
            idxt[t[i]] = i + 1;
        }

        return true;
    }
};