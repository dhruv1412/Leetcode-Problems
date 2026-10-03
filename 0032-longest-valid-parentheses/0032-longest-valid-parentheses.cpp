class Solution {
public:
    int rec(int i, const string& s, vector<int>& dp) {
        if (i <= 0) return 0;
        
        if (dp[i] != -1) return dp[i];

        int ans = 0;
        if(s[i] == ')') {
            if(s[i - 1] == '(') {
                ans = 2 + rec(i - 2, s, dp);
            } 
            else if(s[i - 1] == ')') {
                int prev_len = rec(i - 1, s, dp);
                if (prev_len > 0 && i - prev_len - 1 >= 0 && s[i - prev_len - 1] == '(')    {
                    ans = prev_len + 2 + rec(i - prev_len - 2, s, dp);
                }
            }
        }
        
        return dp[i] = ans;
    }

    int longestValidParentheses(string s) {
        int n = s.length();
        if (n <= 1) return 0;
        
        vector<int> dp(n, -1);
        int max_len = 0;
        
        for(int i = 0; i < n; i++) {
            max_len = max(max_len, rec(i, s, dp));
        }
        
        return max_len;
    }
};