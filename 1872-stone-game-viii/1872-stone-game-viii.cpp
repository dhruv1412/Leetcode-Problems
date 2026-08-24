class Solution {
public:
    int dp[100100]; 
    int rec(int i, vector<int>& nums)  {
        // base case
        if(i == nums.size() - 2) return nums.back();
        // cache check
        if(dp[i] != INT_MIN) return dp[i]; 
        // transition
        return dp[i] = max(nums[i+1] - rec(i+1, nums), rec(i+1, nums));
    }

    int stoneGameVIII(vector<int>& stones) {
        vector<int> pref(stones.size());
        for(int i = 0; i < stones.size(); i++)  {
            pref[i] = stones[i];
            if(i > 0)   pref[i] += pref[i-1];
        }
        fill(dp, dp + stones.size(), INT_MIN);
        return rec(0, pref);
    }
};