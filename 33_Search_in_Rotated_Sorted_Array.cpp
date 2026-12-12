/*
33. Search in Rotated Sorted Array
Problem: Given an ascending sorted array nums of distinct integers that may have been left-rotated at an unknown index, and an integer target, return the index of target if it exists, otherwise return -1. The solution must run in O(log n).

Constraints:

1 <= nums.length <= 5000
-10⁴ <= nums[i] <= 10⁴
All values in nums are unique
nums is an ascending array that is possibly rotated
-10⁴ <= target <= 10⁴

Complexity:

Time: O(log n)
Space: O(1)

Link : https://leetcode.com/problems/search-in-rotated-sorted-array
*/

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int mid = 0, low = 0, high = nums.size() - 1;
        while(low <= high){
            mid = low + (high - low) / 2;
            if(nums[mid] == target)
                return mid;
            if(nums[low] <= nums[mid]){
                if(nums[low] <= target && target < nums[mid])
                    high = mid - 1;
                else
                    low = mid + 1;
            }

            else{
                if(nums[mid] < target && target <= nums[high])
                    low = mid + 1;
                else
                    high = mid - 1;
            }
        }
        return -1;
    }
};