#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        if (arr.size() <= 2) [[unlikely]] return false;

        bool increasing = arr[0] < arr[1], start = increasing;
        for(int i = 0; i < arr.size() - 1; i++) {
            if (arr[i] > arr[i + 1] && increasing) {
                increasing = false;
            } else if (arr[i] == arr[i + 1]) return false;
            else if (arr[i] < arr[i + 1] && !increasing) return false;
            else continue;
        }

        return (increasing == !start);
    }
};