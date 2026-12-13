/*
34. Find First and Last Position of Element in Sorted Array

Problem: Given an array of integers sorted in non-decreasing order (duplicates allowed) and an integer target, return the first and last index at which target appears, as [first, last]. If target is not in the array, return [-1, -1]. The solution must run in O(log n).

Constraints:

0 <= nums.length <= 10⁵
-10⁹ <= nums[i] <= 10⁹
nums is a non-decreasing array
-10⁹ <= target <= 10⁹

Complexity:

Time: O(log n)
Space: O(1)

Link : https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array
*/

class Solution {
public:

    int lowerBound(vector<int>& vec, int target) {
        int mid = 0, low = 0, high = vec.size() - 1;

        while(low <= high){
            mid = low + (high - low) / 2;
            if(vec[mid] >= target)
                high = mid - 1;
            else
                low = mid + 1;
        }
        if(low < vec.size() && vec[low] == target)
            return low;
        else
            return -1;
    }

    int upperBound(vector<int>& vec, int target) {
        int mid = 0, low = 0, high = vec.size() - 1;
        
        while(low <= high){
            mid = low + (high - low) / 2;
            if(vec[mid] > target)
                high = mid - 1;
            else
                low = mid + 1;
        }
        if(low > 0 && vec[low - 1] == target)  
            return low - 1;
        else
            return -1;
    }

    vector<int> searchRange(vector<int>& vec, int target) {
        if (vec.empty()) 
            return {-1, -1};
        
        int r1 = lowerBound(vec, target), r2 = upperBound(vec, target);
        vector<int> res = {r1, r2};
        return res;
    }
};