/* Remove Duplicates from Sorted Array (LeetCode 26): Given an integer array nums sorted in non-decreasing order, remove the duplicates in-place so each unique value appears once, keeping the original order. Return k, the number of unique elements, with the first k positions of nums holding those values.

Constraint: nums is sorted in non-decreasing order

Link: https://leetcode.com/problems/remove-duplicates-from-sorted-array/ */

/*
Approach: Two pointers. i scans the array, cnt marks the next write position.
Copy nums[i] to nums[cnt] only if it differs from the last kept element nums[cnt - 1].
Time: O(n)   Space: O(1)
*/

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.empty()) return 0;
        int cnt = 1;
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] != nums[cnt - 1]) {
                nums[cnt] = nums[i];
                cnt++;
            }
        }
        return cnt;
    }
};