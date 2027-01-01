/*
55. Jump Game

Problem:
Each element of an array tells the farthest you can jump forward from that position.
Starting at the first index, determine whether it is possible to reach the last index.

Constraints:
1 <= nums.length <= 10^4
0 <= nums[i] <= 10^5

Complexity:
Time: O(n)
Space: O(1)

Link : https://leetcode.com/problems/jump-game/
*/

class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxi = 0, n = nums.size();

        for(int i = 0; i < n; i++){
            if(maxi >= n - 1)
                return true;
            maxi = max(maxi, i + nums[i]);

            if(maxi <= i)
                return false;
        }
        return false;
    }
};