#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static string longestCommonPrefix(vector<string>& __restrict strs) {
        string ret = "";
        
        ranges::sort(strs);
        const int n = static_cast<int>(strs.size());
        const string first = strs[0], last = strs[n - 1];
        for (int i = 0; i < min(first.size(), last.size()); i++) {
            if (first[i] != last[i]) return ret;
            ret += first[i];
        }
        return ret;
    }
};