#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minElement(vector<int>& nums) {
        int min = INT_MAX;
        for(int& num : nums) {
            string temp = to_string(num);
            num = 0;
            for(const char el : temp) {
                num += (el - '0');
            }
            min = std::min(num, min);
        }
        return min;
    }
};

int main() {
    Solution sol;
    vector<int> test = {10, 12, 13, 14};
    sol.minElement(test);
}