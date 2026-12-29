#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr bool isVowel(const char c) noexcept {
        return (c == 'a' || c == 'e' || c == 'o' || c == 'i' || c == 'u' || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U');
    }

    [[nodiscard]] static constexpr bool halvesAreAlike(const string_view s) noexcept {
        int cont1{}, cont2{};
        for (const char c : s.substr(0, s.size() / 2)) {
            if (isVowel(c)) cont1++;
        }

        for (const char c : s.substr(s.size() / 2)) {
            if (isVowel(c)) cont2++;
        }


        return cont1 == cont2;
    }
};

int main() {
    Solution sol;
    sol.halvesAreAlike("textbook");
}