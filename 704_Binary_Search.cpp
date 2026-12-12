/*
704. Binary Search

Problem: Given a sorted (ascending) array nums of unique integers and an integer target, return the index of target if it exists, otherwise return -1. The solution must run in O(log n).

Constraints:

1 <= nums.length <= 10⁴
-10⁴ < nums[i], target < 10⁴
All elements are unique
nums is sorted in ascending order

Complexity:

Time: O(log n)
Space: O(1)

Link : https://leetcode.com/problems/binary-search
*/

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int mid = 0, low = 0, high = nums.size() - 1;

        while(low <= high){
            mid = low + (high - low) / 2;
            if(nums[mid] == target)
                return mid;
            else if(nums[mid] < target) 
                low = mid + 1;
            else
                high = mid - 1;
        }
        return -1;
    }
};