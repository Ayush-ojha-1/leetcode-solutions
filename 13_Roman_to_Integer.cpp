/*
13. Roman to Integer

Given a roman number we have convert num to its corresponding Integer

Constraints:

1 <= s.length <= 15
s contains only the characters ('I', 'V', 'X', 'L', 'C', 'D', 'M').
It is guaranteed that s is a valid roman numeral in the range [1, 3999]

time complexity O(n)
Space complexity O(1)
*/

class Solution {
public:
    int romanToInt(string s) {
        int ans = 0;

        for(int i = 0; i < s.length(); i++) {
            int curr = 0, next = 0;
            if(s[i] == 'I') curr = 1;
            else if(s[i] == 'V') curr = 5;
            else if(s[i] == 'X') curr = 10;
            else if(s[i] == 'L') curr = 50;
            else if(s[i] == 'C') curr = 100;
            else if(s[i] == 'D') curr = 500;
            else if(s[i] == 'M') curr = 1000;

            if(i + 1 < s.length()) {
                if(s[i + 1] == 'I') next = 1;
                else if(s[i + 1] == 'V') next = 5;
                else if(s[i + 1] == 'X') next = 10;
                else if(s[i + 1] == 'L') next = 50;
                else if(s[i + 1] == 'C') next = 100;
                else if(s[i + 1] == 'D') next = 500;
                else if(s[i + 1] == 'M') next = 1000;
            }
            if(curr < next)
                ans -= curr;
            else
                ans += curr;
        }
        return ans;
    }
};