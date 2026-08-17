class Solution {
public:
    int dp[501][501]; 
    int rec(int i, int j, vector<int> &pref)   {
        // base case
        if(i >= j)  return 0;
        // cache check
        if(dp[i][j] != -1)  return dp[i][j];
        // transition
        int ans = 0;
        for(int x = i; x <= j-1; x++)    {
            int left = pref[x] - ((i == 0) ? 0 : pref[i-1]);
            int right = pref[j] - pref[x];
            if(left == right)   {
                ans = max(ans, left + rec(i, x, pref));
                ans = max(ans, right + rec(x+1, j, pref));
            }
            else if(left < right)   {
                ans = max(ans, left + rec(i, x, pref));
            }
            else    {
                ans = max(ans, right + rec(x+1, j, pref));
            }
        }    
        // save & return 
        return dp[i][j] = ans;
    }

    int stoneGameV(vector<int>& stoneValue) {
        vector<int> pref(stoneValue.size());
        for(int i = 0; i < stoneValue.size(); i++)  {
            pref[i] = stoneValue[i];
            if(i > 0)   pref[i] += pref[i-1];
        }
        memset(dp, -1, sizeof(dp));
        return rec(0, stoneValue.size()-1, pref);
    }
};