#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void helper(string digit, string output, int i, vector<string>& ans, string mapping[]) {
        if (i >= digit.length()) {
            ans.push_back(output);
            return;
        }

        int num = digit[i] - '0';
        string value = mapping[num];

        for (int j = 0; j < value.length(); j++) {
            output.push_back(value[j]);
            helper(digit, output, i + 1, ans, mapping);
            output.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        if (digits.length() == 0) [[unlikely]] return ans;

        int i = 0;
        string output;
        string mapping[10] = {"", "", "abc",  "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        helper(digits, output, i, ans, mapping);
        return ans;
    }
};