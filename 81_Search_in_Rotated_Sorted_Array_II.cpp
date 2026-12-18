/*
81. Search in Rotated Sorted Array II

Problem: You get an array sorted in non-decreasing order that was rotated at some unknown pivot, and it can contain duplicates. Return true if the target is in the array, otherwise return false.

Constraints:

1 <= nums.length <= 5000
-10⁴ <= nums[i] <= 10⁴
nums is sorted in non-decreasing order and then rotated at some pivot
-10⁴ <= target <= 10⁴

Complexity:

Time: O(log n) average, O(n) worst case
Space: O(1)

Link : https://leetcode.com/problems/search-in-rotated-sorted-array-ii
*/

class Solution {
public:
    bool search(vector<int>& nums, int target) {
     int mid = 0, low = 0, high = nums.size() - 1;
     while(low <= high){
        mid = low + (high - low) / 2;
        if(nums[mid] == target)
            return true;
        
        else if(nums[low] == nums[mid] && nums[mid] == nums[high]){
            low++;
            high--;
        }

        else if(nums[low] <= nums[mid]){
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
        return false;  
    }
};