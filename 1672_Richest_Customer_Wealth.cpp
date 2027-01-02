/*
1672. Richest Customer Wealth

Problem:
A grid stores how much money each customer holds in different banks, one row per customer.
Find the largest total held by any single customer.

Constraints:
m == accounts.length
n == accounts[i].length
1 <= m, n <= 50
1 <= accounts[i][j] <= 100

Complexity:
Time: O(m * n)
Space: O(1)

Link : https://leetcode.com/problems/richest-customer-wealth/
*/

class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int sum = 0, maxi = 0;
        for(int i = 0; i < accounts.size(); i++){
            for(int j = 0; j < accounts[i].size(); j++){
                sum += accounts[i][j];
            }
            maxi = max(maxi, sum);
            sum = 0;
        }
        return maxi;
    }
};