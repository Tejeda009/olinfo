#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static int countConsistentStrings(string allowed, vector<string>& words) {
        int cont{};
        const unordered_set<char> all(allowed.begin(), allowed.end());
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);

        for(const string_view s: words) {
            bool found = false;
            for(const char c : s) {
                if (all.count(c) == 0) {
                    found = true;
                    break;
                }
            }

            if (!found) cont++;
        }

        return cont;
    }
};