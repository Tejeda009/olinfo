#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static vector<double> convertTemperature(const double celsius) noexcept {
        return {celsius + 273.15, (celsius * 1.80) + 32.00};
    }
};