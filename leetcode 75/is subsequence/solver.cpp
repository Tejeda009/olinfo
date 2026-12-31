#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] bool isSubsequence(string s, string t) {
        int sp = 0;
        int tp = 0;

        while (sp < s.length() && tp < t.length()) {
            if (s[sp] == t[tp]) {
                sp++;
            }
            tp++;
        }

        return sp == s.length();
    }
};

int main() {
    Solution sol;
    string s = "bb";
    string t = "ahbgdc";
    sol.isSubsequence(s, t);
}