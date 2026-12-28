#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string ret = "";
        const int n = max(word1.size(), word2.size());
        int left{}, right{};
        for(int i = 0; i < n; i++) {
            if (left < word1.size()) {
                ret += word1[left];
                left++;
            }

            if (right < word2.size()) {
                ret += word2[right];
                right++;
            }
        }

        return ret;
    }
};