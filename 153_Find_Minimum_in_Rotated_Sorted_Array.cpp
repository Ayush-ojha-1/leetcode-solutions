/*
153. Find Minimum in Rotated Sorted Array

Problem: You get an array of unique integers that was sorted in ascending order and then rotated some number of times. Find and return the smallest element. The solution must run in O(log n) time.

Constraints:

n == nums.length
1 <= n <= 5000
-5000 <= nums[i] <= 5000
All the integers of nums are unique
nums is sorted and rotated between 1 and n times

Complexity:

Time: O(log n)
Space: O(1)

Link : https://leetcode.com/problems/find-minimum-in-rotated-sorted-array
*/

class Solution {
public:
    int findMin(vector<int>& nums) {
        if(nums.size() == 1)
            return nums[0];
        int mid = 0, low = 0, high = nums.size() - 1;
        int mini = INT_MAX;
        while(low <= high){
            mid = low + (high - low) / 2;
            if(nums[low] <= nums[mid]){
                mini = min(mini, nums[low]);
                low = mid + 1;
            }
            else{
                mini = min(mini, nums[mid]);
                high = mid - 1;
            }
        }
        return mini;
    }
};