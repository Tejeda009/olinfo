#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static int findClosest(const int x, const int y, const int z) noexcept {
        const int xdiff = abs(z - x);
        const int ydiff = abs(z - y);

        if (ydiff == xdiff) return 0;
        else return (ydiff < xdiff) ? 2 : 1;
    }
};