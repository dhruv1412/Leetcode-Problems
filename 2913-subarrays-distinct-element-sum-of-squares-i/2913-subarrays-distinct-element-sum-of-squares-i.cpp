class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int ans = 0;
        for(int i = 0; i < nums.size(); i++)    {
            vector<bool> freq(101, false);
            int distinct = 0;
            for(int j = i; j < nums.size(); j++)  {
                if(!freq[nums[j]])  {
                    distinct++;
                    freq[nums[j]] = true;
                }
                ans += (distinct*distinct);
            }
        }
        return ans;
    }
};