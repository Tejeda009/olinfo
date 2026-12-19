#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        if (height.size() < 2) return 0;

        auto left = height.begin(), right = std::prev(height.end());
        int max{};

        while (left < right) {
            const int width = right - left;
            const int h = std::min(*left, *right);
            max = std::max(max, width * h);

            if (*left < *right) {
                ++left;
            } else {
                --right;
            }
        }

        return max;
    }
};

int main() {
    Solution sol;
    vector<int> height = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    sol.maxArea(height);
}