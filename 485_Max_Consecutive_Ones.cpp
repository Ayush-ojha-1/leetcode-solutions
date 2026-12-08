/*
485. Max Consecutive Ones
Given a binary array nums, return the maximum number of consecutive 1's in the array.

Link : https://leetcode.com/problems/max-consecutive-ones

Constraints:

1 <= nums.length <= 105
nums[i] is either 0 or 1.

Time O(n);
space O(1);
*/

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxi = 0, cnt = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == 1)
                cnt++;
            else
                cnt = 0;
            maxi = max(cnt, maxi);
        }
        return maxi;
    }
};