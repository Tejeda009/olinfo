#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string reversePrefix(string& s, int k) noexcept {
        int start{};
        k--;
        while(start < k) {
            const char temp = s[k];
            s[k] = s[start];
            s[start] = temp;
            start++;
            k--;
        }

        return s;
    }
};

int main() {
    Solution sol;
    string s = "abcd";
    sol.reversePrefix(s, 2);
}