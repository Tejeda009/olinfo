#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] constexpr bool isVowel(const char c) noexcept {
        return (c == 'a' || c == 'e' || c == 'i' || c == 'u' || c == 'o' || c == 'A' || c == 'E' || c == 'I' || c == 'U' || c == 'O');
    }

    [[nodiscard]] constexpr string reverseVowels(string& s) {
        int left{}, right = static_cast<int>(s.size() - 1);

        while (left < right) {
            while (left < s.size() && !isVowel(s[left])) {
                ++left;
            }
            while (right >= 0 && !isVowel(s[right])) {
                --right;
            }

            if (left <= right) {
                const char app = s[left];
                s[left] = s[right];
                s[right] = app;
                ++left;
                --right;
            }
        }

        return s;
    }
};

int main() {
    Solution sol;
    string s = "leetcode";
    sol.reverseVowels(s);
}