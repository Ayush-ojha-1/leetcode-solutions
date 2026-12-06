/*
217. Contains Duplicate

Given an integer array, return true if any value appears at least twice in the array, and return false if every element is distinct.

Constraints:

1 <= nums.length <= 105
-109 <= nums[i] <= 109

Link : https://leetcode.com/problems/contains-duplicate

Time: O(n) on average (n lookups and inserts, each O(1) average). 
Worst case O(n²) if many elements collide in the same bucket

Space: O(n)
*/

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> st;
        st.reserve(nums.size());
        for(int i = 0; i < nums.size(); i++){
            if(st.count(nums[i]))
                return true;
            st.insert(nums[i]);
        }
        return false;
    }
};