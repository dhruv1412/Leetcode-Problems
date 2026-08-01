class Solution {
public:
    long long dp[20][20];
    long long rec(int i, int j, vector<int>& nums) {
        // base case
        if(i == j)  {
            return nums[i];
        }

        //cache check
        if(dp[i][j] != -1)  return dp[i][j];

        //transition
        int ans = max(nums[i]-rec(i+1, j, nums), nums[j]-rec(i, j-1, nums));
        return dp[i][j] = ans;
    }

    bool predictTheWinner(vector<int>& nums) {
        memset(dp, -1, sizeof(dp));
        if(rec(0, nums.size()-1, nums) >= 0)  {
            return true;
        }
        else    {
            return false;
        }
    }
};