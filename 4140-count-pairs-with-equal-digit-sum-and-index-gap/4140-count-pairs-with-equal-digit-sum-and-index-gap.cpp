class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        map<int, vector<int>> mpp;
        for(int i = 0; i < nums.size(); i++)    {
            int temp = nums[i];
            int sum = 0;
            while(temp > 0) {
                sum += temp%10;
                temp /= 10;
            }
            mpp[sum].push_back(i);
        }

        long long ans = 0;
        for(auto mp : mpp)   {
            auto v = mp.second;
            for(int i = 0; i < v.size(); i++)   {
                auto it = lower_bound(v.begin(), v.end(), v[i]+d);
                if(it != v.end())   {
                    ans += (v.end()-it);
                }
            }
        }
        return ans;
    }
};