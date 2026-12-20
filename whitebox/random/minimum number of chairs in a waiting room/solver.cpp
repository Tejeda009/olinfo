#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumChairs(const string_view s) {
        int cont{}, max{};

        for (const char c : s) {
            (c == 'E') ? cont++ : cont--;
            max = std::max(max, cont);
        }

        return max;
    }
};