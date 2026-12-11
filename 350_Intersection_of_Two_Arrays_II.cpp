/* 
350. Intersection of Two Arrays II

Given two integer arrays nums1 and nums2, return an array of their intersection. Each element in the result must appear as many times as it shows in both arrays and you may return the result in any order.

Time: O(n + m)
Space: O(n)

Link : https://leetcode.com/problems/intersection-of-two-arrays-ii
*/

class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> mp;
        vector<int> vec;

        for(const auto i : nums1){
            mp[i]++;
        }

        for(const auto i : nums2){
            if(mp[i]){
                vec.emplace_back(i);
                mp[i]--;
            }
        }
        return vec;
    }
};