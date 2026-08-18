class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        int res = -1, n = nums.size();
        int f[51] = {0};
        for (int i = 0; i < n; i++) {
            f[nums[i]]++;
        }
        
        for (int i = 0; i < n; i++) {
            if (k == n || (f[nums[i]]==1 && (k==1||!i||i==n-1)))
                res = max(res, nums[i]);
        }
        return res;
    }
};