#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    private:
    static constexpr bool binarySearch(vector<int>& __restrict_arr nums, const int target) noexcept {
        int low = 0;
        int high = nums.size() - 1;
        while (low <= high){
            int mid = low + (high - low)/2;
            if (nums[mid] == target){
                return true;
            }
            else if (nums[mid] < target){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return false;
    }
    public:
    static inline constexpr int arithmeticTriplets(vector<int>& __restrict_arr nums, const int diff) noexcept {
        int counter = 0;
        for (int i = 0; i < nums.size(); i++){
            if(binarySearch(nums,nums[i] + diff) && binarySearch(nums, nums[i] + (2*diff))){
                counter ++;
            }
        }
        return counter;
    }
};


static const auto __accel_stdio = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout << std::unitbuf; 
    return 0;
}();