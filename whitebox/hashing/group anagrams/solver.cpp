#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        for(const auto& s : strs) {
            auto tmp = s;
            sort(tmp.begin(), tmp.end());
            groups[tmp].push_back(s);
        }
        vector<vector<string>> ret;
        for(auto& [key, words] : groups) {
            ret.emplace_back(move(words));
        }

        return ret;
    }
};