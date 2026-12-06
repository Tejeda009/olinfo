#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static int scoreOfString(string_view s) {
        int sum{};
        for (int i = 0; i < static_cast<int>(s.size() - 1); i++) {
            sum += abs(s[i] - s[i + 1]);
        }

        return sum;
    }
};