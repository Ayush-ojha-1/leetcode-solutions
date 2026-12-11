/*
349. Intersection of Two Arrays

Given two integer arrays nums1 and nums2, return an array of their intersection. Each element in the result must be unique and you may return the result in any order.

Constraints:

1 <= nums1.length, nums2.length <= 1000
0 <= nums1[i], nums2[i] <= 1000

Time: O(n + m)
Space: O(n)

Link : https://leetcode.com/problems/intersection-of-two-arrays
*/

class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> st(nums1.begin(), nums1.end());
        vector<int> vec;

        for(int i = 0; i < nums2.size(); i++){
            if(st.erase(nums2[i]))
                vec.emplace_back(nums2[i]);
        }
        return vec;
    }
};