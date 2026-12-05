/*
455. Assign Cookies
We are provided with 2 vector one containing greed and other the size of the cookie if size of the cookie is greater then greed then we 
can give the cookie to the child we have to return the max no of childern who will get the cookies

Constraints:

1 <= g.length <= 3 * 104
0 <= s.length <= 3 * 104
1 <= g[i], s[j] <= 231 - 1

Time Complexity: O(N log N + M log M), where N is the number of children (size of g) and M is the number of cookies (size of s), due to sorting both arrays.
space (O(1) auxiliary space

approach sort both the vector then use 2 pointers to traveres both the vector and check with the condition size >= greed

Link : https://leetcode.com/problems/assign-cookies
*/

class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());
        int cnt = 0;

        int i = 0, j = 0;
        while(i != g.size() && j != s.size()){
           if(s[j] >= g[i]){
            i++;
            cnt++;
           }
           j++;
        }
    return cnt;
    }
};