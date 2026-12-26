/*
561. Array Partition

Problem:
You are given an array with an even number of integers. Split all of them into pairs and take the smaller value from each pair. Choose the pairing that makes the total of these smaller values as large as possible, and return that total.

Constraints:
1 <= n <= 10^4
nums.length == 2 * n
-10^4 <= nums[i] <= 10^4

Complexity:
Time: O(n log n)
Space: O(log n) for the sort's recursion stack.

Link : https://leetcode.com/problems/array-partition/
*/

class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int sum = 0;
        for(int i = 0; i < nums.size() - 1; i += 2){
            sum += nums[i];
        }
        return sum;
    }
};