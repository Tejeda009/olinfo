#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static int numJewelsInStones(string jewels, string stones) {
        unordered_set<char> jew(jewels.begin(), jewels.end());

        int cont{};
        for(const char el : stones) {
            if (jew.count(el)) cont++;
        }

        return cont;
    }
};