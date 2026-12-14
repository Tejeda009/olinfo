#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int start = 0, end = numbers.size() - 1;
        while(start < end) {
            const int sum = numbers[start] + numbers[end];
            if (sum == target) return {++start, ++end};
            else if (sum > target) end--;
            else start++;
        }

        return {-1, -1};
    }
};

int main() {
    Solution sol;
    vector<int> test = {2,7,11,15};
    sol.twoSum(test, 9);
}