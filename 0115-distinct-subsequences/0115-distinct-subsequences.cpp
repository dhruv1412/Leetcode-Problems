class Solution {
public:
    int count(string &s, string &t,int i,int j,vector<vector<int>>& dp){
        if(j == t.size())
            return 1;
        if(i == s.size())
            return 0;
        if(dp[i][j] != -1)
            return dp[i][j];

        if(s[i]==t[j])
            return dp[i][j]=count(s,t,i+1,j+1,dp)+count(s,t,i+1,j,dp);
            return dp[i][j]=count(s,t,i+1,j,dp);

        return dp[i][j]=0;
    } 
    int numDistinct(string s, string t) {
        vector<vector<int>> dp(s.size(),vector<int>(t.size(),-1));
        return count(s,t,0,0,dp);
    }
};