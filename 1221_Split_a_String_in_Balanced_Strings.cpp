/*
1221. Split a String in Balanced Strings

Problem:
You are given a string made of 'L' and 'R' with the same total count of each.
Cut it into as many pieces as possible so that every piece also has an equal
number of 'L' and 'R'. Return the number of pieces.

Constraints:
- 2 <= s.length <= 1000
- s[i] is either 'L' or 'R'
- s is balanced

Complexity:
Time: O(n)
Space: O(1)

Link : https://leetcode.com/problems/split-a-string-in-balanced-strings/
*/

class Solution {
public:
    int balancedStringSplit(string s) {
        int cnt = 0, sum = 0;
        char first = s[0];

        for(int i = 0; i < s.size(); i++){
            if(s[i] == first)
                cnt++;
            else{
                cnt--;   
                if(cnt == 0){
                    sum++;
                    first = s[i + 1];
                }
            }
        }
        return sum;
    }
};