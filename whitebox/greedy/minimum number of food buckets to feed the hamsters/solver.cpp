#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static int minimumBuckets(string& h) noexcept {
        if (("H" + h + "H").contains("HHH")) return -1;
        int cont{};
        for(auto i = h.find("H.H"); i != string::npos; i = h.find("H.H", i + 3)) {
            cont++;
        }
        return ranges::count(h, 'H') - cont;
    }
};