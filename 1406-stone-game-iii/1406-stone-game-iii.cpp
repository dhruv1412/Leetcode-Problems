class Solution {
public:
    long long dp[50001];
    long long rec(int i, int n, vector<int>& a)   {
        // base case
        if(i >= n)    {
            return 0;
        }
        
        // cache check
        if(dp[i] != -1)    return dp[i];
        
        // transition 
        long long ans = LLONG_MIN;
        if(i < n)    ans = max(ans, a[i]-rec(i+1, n, a));
        if(i < n-1)    ans = max(ans, a[i]+a[i+1]-rec(i+2, n, a));
        if(i < n-2)    ans = max(ans, a[i]+a[i+1]+a[i+2]-rec(i+3, n, a));
        
        // save & ans
        return dp[i] = ans;
    }
   
    string stoneGameIII(vector<int>& stoneValue) {
        memset(dp, -1, sizeof(dp));
       long long ans = rec(0, stoneValue.size(), stoneValue); 
       
       if(ans == 0)    return "Tie";
       else if(ans > 0)    return "Alice";
       else    return "Bob";
    }
};