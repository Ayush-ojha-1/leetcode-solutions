/*
268. Missing Number
Given an array nums containing n distinct numbers in the range [0, n], return the only number in the range that is missing from the array.

Constraints:

n == nums.length
1 <= n <= 104
0 <= nums[i] <= n
All the numbers of nums are unique.

Link : https://leetcode.com/problems/missing-number/description

Time: O(n log n)
Space: O(1) auxiliary
*/

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int mid = 0, low = 0, high = nums.size() - 1;
        while(low <= high){
            if(nums[0] != 0)
                return 0;
            mid = low + (high - low) / 2;
            if(mid % 2 != 0 && nums[mid] % 2 != 0)
                low = mid + 1;
            else if(mid % 2 == 0 && nums[mid] % 2 == 0)
                low = mid + 1;
            else
                high = mid - 1;
        }
        return nums[high] + 1;
    }
};