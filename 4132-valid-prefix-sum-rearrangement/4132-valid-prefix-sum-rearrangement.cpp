class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        sort(nums.begin(), nums.end());
        long long sum = 0;
        for(int i = 0; i < nums.size(); i++)    {
            sum += nums[i];
            if(sum == k)    {
                if(i == nums.size()-1) return {};
                else    {
                    for(int j = i+1; j < nums.size(); j++)  {
                        if(nums[j] > nums[i])   {
                            swap(nums[j], nums[i]);
                            return nums;
                        }
                    }

                    for(int j = i-1; j >= 0; j--)   {
                        if(nums[j] != nums[i])  {
                            swap(nums[j], nums[i+1]);
                            return nums;
                        }
                    }

                    return {};
                }
            }
        }
        return nums;
    }
};