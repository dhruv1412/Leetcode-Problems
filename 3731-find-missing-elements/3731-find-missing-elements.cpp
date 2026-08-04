class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<bool> freq(101, true);
        for(int i = 0; i < nums.size(); i++)    {
            freq[nums[i]] = false;
        }
        
        vector<int> ans;
        for(int i = *min_element(nums.begin(), nums.end()); i < *max_element(nums.begin(), nums.end()); i++)    {
            if(freq[i])    ans.push_back(i);
        }
        return ans;
    }
};