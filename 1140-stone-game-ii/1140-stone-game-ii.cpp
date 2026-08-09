class Solution {
public:
    int dp[101][101];
    int rec(int i, int m, vector<int>& piles)  {
        // base case
        if(i >= piles.size())   {
            return 0;
        }

        // cache check
        if(dp[i][m] != -1)  return dp[i][m];

        // transition
        int ans = INT_MIN;
        for(int x = 1; x <= 2*m; x++)   {
            if((i+x-1) < piles.size())  {
                if(i == 0)  ans = max(ans, piles[i+x-1]-rec(i+x, max(x, m), piles));
                else    ans = max(ans, piles[i+x-1]-piles[i-1]-rec(i+x, max(x, m), piles));
            }
        }

        // save & return
        return dp[i][m] = ans;
    }

    int stoneGameII(vector<int>& piles) {
        vector<int> pref(piles.size());
        for(int i = 0; i < piles.size(); i++)  {
            pref[i] = piles[i];
            if(i > 0)   pref[i] += pref[i-1];
        }
        
        memset(dp, -1, sizeof(dp));
        int ans = (pref[piles.size()-1]+rec(0, 1, pref))/2;
        return ans;
    }
};