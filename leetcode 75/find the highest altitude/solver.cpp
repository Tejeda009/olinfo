#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static constexpr int largestAltitude(vector<int>& gain) {
        int max = (gain[0] > 0) ? gain[0] : 0;
        for (int i = 1; i < static_cast<int>(gain.size()); ++i) {
            gain[i] += gain[i - 1];
            max = std::max(max, gain[i]);
        }
        return max;
    }
};

int main() {
    vector<int> nums = {-4, -3, -2, -1,4,3,2};
    Solution sol;
    sol.largestAltitude(nums);
}