#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    int strStr(string haystack, string needle) {
        const int idx = haystack.find(needle);
        return (idx == std::string::npos) ? -1 : idx;
    }
};