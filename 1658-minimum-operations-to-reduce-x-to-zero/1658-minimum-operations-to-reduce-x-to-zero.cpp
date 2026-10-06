class Solution {
public:
    // we have to find out largest subarray whose sum is tot_sum - x 
    int minOperations(vector<int>& nums, int x) {
        int n = nums.size();
        int tail = 0, head = -1;
        int tot_sum = 0;
        for(auto i : nums)  tot_sum += i;
        cout << x << " " << tot_sum << endl;
        if(x > tot_sum) return -1;
        if(x == tot_sum)    return n;

        int target = tot_sum - x;
        int sum = 0, ans = -1;
        while(tail < n)    {
            // eat as much as u can
            while(head+1 < n && nums[head+1]+sum <= target)   {
                head++;
                sum += nums[head];
            }
            // save ans
            if(sum == target)   {
                ans = max(ans, head-tail+1);
            }
            // tail++
            if(tail <= head)    {
                sum -= nums[tail];
                tail++;
            }
            else    {
                tail++;
                head = tail-1;
            }
        }
        if(ans != -1)   return n-ans;
        else    return ans;
    }
};