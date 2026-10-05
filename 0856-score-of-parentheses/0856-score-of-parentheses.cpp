class Solution {
public:
    int scoreOfParentheses(string s) {
        int ans = 0;
        int dept = 0;
        for(int i = 0; i < s.length(); i++)   {
            if(s[i] == '(') dept++;
            else    {
                dept--;
                if(s[i-1] == '(')   ans += (1<<dept);
            }
        }
        return ans;
    }
};