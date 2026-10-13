class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();
        int add = (n+1)/2;
        for(int i = 0; i < n; i++)  {
            nums[i] = abs(nums[i]);
        }

        sort(nums.rbegin(), nums.rend());

        long long ans = 0;
        for(int i = 0; i < n; i++)  {
            if(i < add) ans += (1LL*nums[i]*nums[i]);
            else    ans -= (1LL*nums[i]*nums[i]);
        }
        return ans;
    }
};