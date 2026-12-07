class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> up = nums;
        for(int _k = 0; _k < k; _k++)  {
            up = nums;
            for(int i = 0; i < nums.size(); i++)    {
                if(i > 0 && nums[i] > nums[i - 1])  up[i]++;
                if(i < nums.size()-1 && nums[i] <= nums[i + 1]) up[i]--;
            }
            nums = up;
        }
        return nums;
    }
};