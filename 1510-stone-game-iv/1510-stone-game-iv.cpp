class Solution {
public:
    int dp[100100];
    bool rec(int n)    {
        // base case
        if(n == 0)    return false;
        // cache check 
        if(dp[n] != -1)    return dp[n];
        // transition 
        for(int i = 1; i*i <= n; i++)    {
            if(!rec(n-i*i))    {
                return dp[n] = true;
            }
        }
       
        return dp[n] = false;
    }

    bool winnerSquareGame(int n) {
        memset(dp, -1, sizeof(dp));
        return rec(n);
    }
};