class Solution {
public: 
    int n, m;
    vector<vector<vector<int>>> dp;
    int rec(int i, int j, int temp, vector<vector<int>>& nums){
        // pruning
        if(i >= n || j >= m){
            return INT_MAX;
        }
        temp ^= nums[i][j];
        // base case
        if(i == n-1 && j == m-1){
            return temp;
        }
        if(dp[i][j][temp] != -1){
            return dp[i][j][temp];
        }
        // transition
        int right = rec(i+1, j, temp, nums);
        int down = rec(i, j+1, temp, nums);
        return dp[i][j][temp] = min(right, down);
    }

    int minCost(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        dp = vector<vector<vector<int>>>(n, vector<vector<int>>(m, vector<int>(1024, -1)));
        return rec(0, 0, 0, grid);
    }
};