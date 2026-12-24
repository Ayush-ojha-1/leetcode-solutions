/*
860. Lemonade Change

Problem:
You sell lemonade for $5 each. Customers come one by one and pay with a
$5, $10 or $20 bill. You start with no money. Return true if you can give
every customer the right change in order, otherwise return false.

Constraints:
1 <= bills.length <= 10^5
bills[i] is 5, 10 or 20

Complexity:
Time  : O(n)
Space : O(1)

Link : https://leetcode.com/problems/lemonade-change/
*/

class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int n = bills.size(), five = 0, ten = 0;
        for(int i = 0; i < n; i++){
            if(bills[i] == 5)
                five++;
            else if(bills[i] == 10){
                if(five){
                ten++;
                five--;
                }
                else
                    return false;
            }
            else if(bills[i] == 20){
                if(ten >= 1 && five >= 1){
                    ten--;
                    five--;
                }
                else if(five >= 3){
                    five -= 3;
                }
                else
                return false;
            }
        }
        return true;
    }
};