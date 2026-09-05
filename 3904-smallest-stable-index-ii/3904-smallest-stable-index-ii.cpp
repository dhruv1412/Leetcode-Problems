class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        vector<int> suff(nums.size());
        suff[(nums.size()-1)] = nums[(nums.size()-1)];
        for(int i = nums.size()-1; i >= 0; i--)    {
            if(i < (nums.size()-1))    suff[i] = min(nums[i], suff[i+1]);
        }

        int maxi = INT_MIN;
        for(int i = 0; i < nums.size(); i++)    {
            maxi = max(maxi, nums[i]);
            if(maxi-suff[i] <= k)   return i;
        }
        return -1;
    }
};