class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        vector<bool> freq(201, false);
        for(int i = 0; i < nums.size(); i++)    {
            freq[nums[i]] = true;
        }

        int cnt = 1;
        while(true) {
            if(!freq[k*cnt])    return k*cnt;
            else    {
                cnt++;
            }
        }
        return k*cnt;
    }
};