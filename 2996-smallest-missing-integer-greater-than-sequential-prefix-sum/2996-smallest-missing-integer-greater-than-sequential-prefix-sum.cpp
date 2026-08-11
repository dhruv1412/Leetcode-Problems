class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int n = nums.size();
        int maxL = -1, ans = 0;
        for(int i = 0; i < 1; i++)  {
            int sum = 0;
            int j = i;
            while (j < n && (j == i || nums[j] == (nums[j - 1] + 1))) {
                sum += nums[j];
                j++;
            }
            if((j-i) >= maxL)    {
                if(maxL == j-i)    ans = max(ans, sum);
                else    ans = sum;
               maxL = j-i;
            }   
        }
        
        for(int x = ans; x <= 2500; x++)    {
            bool flag = false;
            for(int i = 0; i < n; i++)  {
                if(x == nums[i])    {
                    flag = true;
                    break;
                }
            }
            if(!flag)   break;
            else    ans++;
        }
        return ans;
    }
};