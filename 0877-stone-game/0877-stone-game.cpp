class Solution {
public:
    long long dp[501][501];
    long long rec(int i, int j, vector<int>& a) {
        // base case
        if(i == j)  {
            return a[i];
        }

        // cache check
        if(dp[i][j] != -1)  return dp[i][j]; 

        // transition
        long long ans = max(a[i]-rec(i+1, j, a), a[j]-rec(i, j-1, a));

        return dp[i][j] = ans;
    }

    bool stoneGame(vector<int>& piles) {
        memset(dp, -1, sizeof(dp));
        long long fans = rec(0, piles.size()-1, piles);

        if(fans > 0)    return true;
        else    return false;
    }
};