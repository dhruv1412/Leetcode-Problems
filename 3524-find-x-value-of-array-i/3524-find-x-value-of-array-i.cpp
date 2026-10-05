class Solution {
public:
    vector<long long> resultArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<long long> dp(k, 0);
        vector<long long> ans(k, 0);

        for(int i = 0; i < n; i++)  {
            vector<long long> newDp(k, 0);
            newDp[nums[i]%k]++;

            for(int r = 0; r < k; r++)  {
                newDp[(long long)r*nums[i]%k] += dp[r]; 
            }
            dp = move(newDp);

            for(int r = 0; r < k; r++)  {
                ans[r] += dp[r];
            }
        }
        return ans;
    }
};