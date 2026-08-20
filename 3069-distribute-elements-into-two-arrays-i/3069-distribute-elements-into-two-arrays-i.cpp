class Solution {
public:
    vector<int> resultArray(vector<int>& nums) {
        vector<int> a;
        vector<int> b;
        a.push_back(nums[0]);   b.push_back(nums[1]);
        for(int i = 2; i < nums.size(); i++)    {
            if(a[a.size()-1] > b[b.size()-1])   a.push_back(nums[i]);
            else    b.push_back(nums[i]);
        }
        vector<int> ans;
        for(auto i : a) ans.push_back(i);
        for(auto i : b) ans.push_back(i);
        return ans;
    }
};