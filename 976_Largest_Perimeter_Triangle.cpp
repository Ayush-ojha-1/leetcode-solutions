/*
976. Largest Perimeter Triangle

Problem:
You are given a list of stick lengths. Pick three of them that can form a
triangle with an area greater than zero, such that the total of their lengths
is as large as possible. Return that total, or 0 if no three lengths work.

Constraints:
3 <= nums.length <= 10^4
1 <= nums[i] <= 10^6

Complexity:
Time: O(n log n)
Space: O(log n)

Link : https://leetcode.com/problems/largest-perimeter-triangle/
*/

class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        for(int i = nums.size() -1 ; i >= 2; i--){
            if(nums[i - 2] > nums[i] - nums[i - 1])
                return nums[i-2] + nums[i-1] + nums[i];
        }
        return 0;
    }
};