#include <bits/stdc++.h>
using namespace std;

// The API isBadVersion is defined for you.
bool isBadVersion(int version);

class Solution {
public:
    [[nodiscard]] static constexpr int firstBadVersion(long long n) {
        long long left = 1, right = n, middle;
        if (n < 10) [[unlikely]] {
            int idx = n;
            while (isBadVersion(idx)) {
                --idx;
            }
            return idx + 1;
        }

        ++right;
        while (left < right) {
            middle = left + (right - left) / 2;
            if (isBadVersion(middle)) {
                do {
                    --middle;
                } while (isBadVersion(middle));
                return middle + 1;
            }
            else {
                left = middle + 1;
            }
        }
        return -1;
    }
};