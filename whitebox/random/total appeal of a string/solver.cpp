#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static vector<string_view> getSub(const string_view vec) noexcept {
        vector<string_view> ret = {};

        const int n = static_cast<int>(vec.size());

        for(int i = 0; i < n; i++) {
            for (int len = 1; len <= n - i; len++) {
                ret.push_back(vec.substr(i, len));
            }
        }

        return ret;
    }


    [[nodiscard]] static long long appealSum(const string& s) noexcept {
        vector<int> last(26, -1);
        int n = s.size();
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            ans += 1LL * (i - last[c]) * (n - i);
            last[c] = i;
        }
        return ans;
    }
};

/**
 * 
 * 1 2 3
 * 1
 */