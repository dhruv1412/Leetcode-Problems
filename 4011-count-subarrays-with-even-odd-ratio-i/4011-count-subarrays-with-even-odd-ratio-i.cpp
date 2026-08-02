class Solution {
public:
    int countRatioSubarrays(vector<int>& nums, int a, int b) {
        int ans = 0;
        for(int i = 0; i < nums.size(); i++)    {
            int odd = 0;
            for(int j = i; j < nums.size(); j++)    {
                if(nums[j] % 2) odd++;
                if(odd > 0 && ((j-i+1-odd)*b <= (odd*a)))   {
                    // cout << i << " " << j << endl;
                    ans++;
                }
            }
        }
        return ans;
    }
};