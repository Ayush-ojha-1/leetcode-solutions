/*
1480. Running Sum of 1d Array

Given an array nums. We define a running sum of an array as runningSum[i] = sum(nums[0]…nums[i]).
Return the running sum of nums.

Constraints:

1 <= nums.length <= 1000
-10^6 <= nums[i] <= 10^6

Link : https://leetcode.com/problems/running-sum-of-1d-array

Time: O(n)
Space: O(1)
*/

class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int sum = 0;
        for(int i = 0; i < nums.size(); i++){
            sum += nums[i];
            nums[i] = sum;
        }
        return nums;
    }
    
};