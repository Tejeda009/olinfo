#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr int lengthOfLastWord(const string_view s) noexcept {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        int cont{};

        for(int i = s.size() - 1; i >= 0; i--) {
            if (s[i] == ' ' && cont == 0) continue; 
            else if (isalnum(s[i])) cont++;
            else return cont;
        }

        return cont;
    }
};