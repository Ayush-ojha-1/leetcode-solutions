/*
27. Remove Element
In this question we are given with an interger no called val and we have to remove all the occurance of the val present in the array

Constraints:

0 <= nums.length <= 100
0 <= nums[i] <= 50
0 <= val <= 100

Link : https://leetcode.com/problems/remove-element

time comp is O(n)
and space is O(1)

*/

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int j = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != val){
                nums[j] = nums[i];
                j++;
            }
        }
        return j;
    }
};