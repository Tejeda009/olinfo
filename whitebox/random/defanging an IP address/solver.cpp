#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static string defangIPaddr(string_view address) noexcept {
        string ret = "";
        ret.reserve(address.size() + 6);

        for(const char el : address) {
            if (el == '.') ret.append("[.]");
            else ret.push_back(el);
        }
        return ret;
    }
};