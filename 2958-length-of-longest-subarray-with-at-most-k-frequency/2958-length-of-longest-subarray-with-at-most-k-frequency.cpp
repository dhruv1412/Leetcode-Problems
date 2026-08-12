class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        int n = nums.size();
        int tail = 0, head = -1;
        int ans = -1;
        unordered_map<int, int> mpp;
        mpp.reserve(n);
        while(tail < n) {
            // eat as much as you can
            while(head+1 < n && mpp[nums[head+1]] < k) {
                head++;
                mpp[nums[head]]++;
            }
            // save ans
            ans = max(ans, head-tail+1);
            // move tail
            if(tail <= head)    {
                mpp[nums[tail]]--;
                tail++;
            }
            else    {
                tail++;
                head = tail - 1;
            }
        }
        return ans;
    }
};