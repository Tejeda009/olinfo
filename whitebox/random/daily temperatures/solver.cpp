#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    [[nodiscard]] static vector<int> dailyTemperatures(const vector<int>& __restrict temperatures) noexcept {
        vector<int> ret(temperatures.size(), 0);
        const int n = static_cast<int>(temperatures.size());
        stack<int> st{};

        for (int i = n - 1; i >= 0; --i) {
            while (!st.empty() && temperatures[st.top()] <= temperatures[i]) {
                st.pop();
            }

            if (!st.empty()) {
                ret[i] = st.top() - i;
            }

            st.push(i);
        }

        return ret;
    }
};

int main() {
    Solution sol;
    vector<int> temperatures = {89,62,70,58,47,47,46,76,100,70};
    sol.dailyTemperatures(temperatures);
}