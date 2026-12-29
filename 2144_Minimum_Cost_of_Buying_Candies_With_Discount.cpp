/*
2144. Minimum Cost of Buying Candies With Discount

Problem:
You are given the prices of some candies. Each time you pay for two
candies, you may get one more for free, as long as its price is not
higher than the cheaper of the two you paid for. Find the smallest
total amount needed to get every candy.

Constraints:
1 <= cost.length <= 100
1 <= cost[i] <= 100

Complexity:
Time: O(n log n)
Space: O(log n) - recursion stack of std::sort (own variables are O(1))

Link : https://leetcode.com/problems/minimum-cost-of-buying-candies-with-discount/
*/

class Solution {
public:
    int minimumCost(vector<int>& cost) {
        sort(cost.begin(), cost.end());
        int amt = 0;
        for(int i = cost.size() - 1; i >= 0; i -= 3){
            amt += cost[i];
            if(i - 1 >= 0)
                amt += cost[i - 1];
        }
        return amt;
    }
};