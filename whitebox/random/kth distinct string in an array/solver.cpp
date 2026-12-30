#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] string kthDistinct(const vector<string>& __restrict arr, int k) noexcept {
        unordered_map<string, int> found;

        for (const string& s : arr) {
            ++found[s];
        }

        for (const string& s : arr) {
            if (found.contains(s)) {
                if (found[s] == 1) {
                    if (k == 1) return s;
                    else --k;
                }
            }
        }

        return "";
    }
};

int main() {
    Solution sol;
    vector<string> arr = {"d", "b", "c", "b", "c", "a"};
    int k = 2; 
    sol.kthDistinct(arr, k);
}